"""Compile the four complete random-number examples with the documented x86 compiler."""
import re
import subprocess
import tempfile
from pathlib import Path

root = Path(__file__).resolve().parents[1]
source = root / "content/c-games/猜数字.md"
blocks = [m[1] for m in re.finditer(r"^```[^\n]*\n(.*?)^```[ \t]*$", source.read_text(encoding="utf-8"), re.M | re.S)
          if re.search(r"\bint\s+main\s*\(", m[1])]
if len(blocks) != 4:
    raise ValueError(f"expected four complete examples in {source}, found {len(blocks)}")

with tempfile.TemporaryDirectory() as tmp:
    folder = Path(tmp)
    for i, block in enumerate(blocks):
        src = folder / f"lesson{i}.c"
        exe = folder / f"lesson{i}.exe"
        src.write_text(block, encoding="utf-8")
        subprocess.run(["cl", "/nologo", "/TC", "/utf-8", "/D_CRT_SECURE_NO_WARNINGS",
                        str(src), "/Fe:" + str(exe)], cwd=folder, check=True)
        values = subprocess.check_output([str(exe)], timeout=5).split()
        if i in (0, 1):
            if len(values) != 5 or any(not 1 <= int(v) <= 10 for v in values):
                raise ValueError(values)
            if subprocess.check_output([str(exe)], timeout=5).split() != values:
                raise ValueError("a fixed seed must reproduce its sequence")
        elif i == 2:
            if len(values) != 2 or not 0 < int(values[0]) <= int(values[1]):
                raise ValueError(values)
        elif len(values) != 5 or any(int(v) < 0 for v in values):
            raise ValueError(values)
    check = folder / "environment.c"
    check.write_text("#include <stdio.h>\n#include <time.h>\n"
                     "int main(void){printf(\"%d %zu %zu\",_MSC_VER,sizeof(void*),sizeof(time_t));}\n",
                     encoding="ascii")
    subprocess.run(["cl", "/nologo", str(check)], cwd=folder, check=True)
    version, pointer_bytes, time_bytes = subprocess.check_output([str(folder / "environment.exe")]).split()
    if not (1920 <= int(version) <= 1929 and pointer_bytes == b"4" and time_bytes == b"8"):
        raise ValueError((version, pointer_bytes, time_bytes))
    print("MSVC", version.decode(), "x86, time_t =", time_bytes.decode(), "bytes; four lessons passed")
