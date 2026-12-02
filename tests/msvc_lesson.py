"""Compile the four examples from each language edition with VS2019 x86."""
import re
import subprocess
import tempfile
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
FENCE = re.compile(r"^\x60\x60\x60c[ \t]*\n(.*?)^\x60\x60\x60[ \t]*$", re.M | re.S)


def verify_lesson(source, folder):
    blocks = FENCE.findall(source.read_text(encoding="utf-8"))
    if len(blocks) != 4:
        raise ValueError(f"expected four complete C examples in {source}, found {len(blocks)}")

    for index, block in enumerate(blocks):
        src = folder / f"lesson{index}.c"
        exe = src.with_suffix(".exe")
        src.write_text(block, encoding="utf-8")
        subprocess.run(["cl", "/nologo", "/TC", "/utf-8", "/D_CRT_SECURE_NO_WARNINGS",
                        str(src), "/Fe:" + str(exe)], cwd=folder, check=True)
        values = list(map(int, subprocess.check_output([str(exe)], timeout=5).split()))
        if index < 2:
            if len(values) != 5 or any(not 1 <= v <= 10 for v in values):
                raise ValueError(values)
            repeat = list(map(int, subprocess.check_output([str(exe)], timeout=5).split()))
            if repeat != values:
                raise ValueError("a fixed seed must reproduce its sequence")
        elif index == 2:
            if len(values) != 2 or not 0 < values[0] <= values[1]:
                raise ValueError(values)
        elif len(values) != 5 or any(v < 0 for v in values):
            raise ValueError(values)
    print(f"{source.name}: four examples passed")


with tempfile.TemporaryDirectory() as tmp:
    folder = Path(tmp)
    check = folder / "environment.c"
    check.write_text('#include <stdio.h>\n#include <time.h>\n'
                     'int main(void){printf("%d %zu %zu",_MSC_VER,sizeof(void*),sizeof(time_t));}\n',
                     encoding="ascii")
    subprocess.run(["cl", "/nologo", str(check)], cwd=folder, check=True)
    version, pointer_bytes, time_bytes = map(int, subprocess.check_output([str(folder / "environment.exe")]).split())
    if not (1920 <= version <= 1929 and pointer_bytes == 4 and time_bytes == 8):
        raise ValueError((version, pointer_bytes, time_bytes))
    print(f"MSVC {version}, x86, time_t = {time_bytes} bytes")
    for name in ("猜数字.md", "猜数字.en.md"):
        verify_lesson(ROOT / "content" / "c-games" / name, folder)
