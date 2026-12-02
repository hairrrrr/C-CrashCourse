"""Check the language switch, local destinations and section links in the course."""
from pathlib import Path
from urllib.parse import unquote, urlsplit
import re
import sys

ROOT = Path(__file__).resolve().parents[1]
FENCE = re.compile(r"^\s*(?:>\s*)*(\x60{3,}|~{3,})(.*)$")
LINK = re.compile(r"""!?\[[^\]\n]*\]\(([^()\n]*(?:\([^()\n]*\)[^()\n]*)*)\)|(?:href|src)=["']([^"']+)["']""")
ANCHOR = re.compile(r"""(?:id|name)=["']([^"']+)["']""")
HEADING = re.compile(r"^ {0,3}#{1,6}\s+(.+)$")


def prose_lines(text):
    fence = None
    for number, line in enumerate(text.splitlines(), 1):
        marker = FENCE.match(line)
        if marker and fence is None:
            fence = marker[1]
        elif fence and marker and marker[1].startswith(fence) and not marker[2].strip():
            fence = None
        elif fence is None:
            yield number, line


def anchors(lines):
    result = set()
    for _, line in lines:
        result.update(ANCHOR.findall(line))
        match = HEADING.match(line)
        if match:
            slug = re.sub(r"<[^>]+>|[^\w -]", "", match[1].lower()).strip().replace(" ", "-")
            candidate = slug
            suffix = 0
            while candidate in result:
                suffix += 1
                candidate = f"{slug}-{suffix}"
            result.add(candidate)
    return result


def main():
    documents = set(ROOT.glob("*.md"))
    for directory in ("Coding", "content"):
        documents.update((ROOT / directory).rglob("*.md"))
    lines = {p: list(prose_lines(p.read_text(encoding="utf-8"))) for p in documents}
    sections = {p: anchors(items) for p, items in lines.items()}
    errors = []
    local = 0
    fragments = 0

    for path, items in sorted(lines.items()):
        english = path.name.endswith(".en.md")
        peer = path.with_name(path.name[:-6] + ".md" if english else path.stem + ".en.md")
        switch_label = "[简体中文](" if english else "[English]("
        switch_found = False
        for number, line in items:
            for match in LINK.finditer(line):
                target = (match[1] or match[2]).strip("<> ")
                if re.match(r"^(?:https?://|mailto:|data:|//)", target, re.I):
                    continue
                parts = urlsplit(target)
                dest = (path.parent / unquote(parts.path)).resolve() if parts.path else path
                problem = ""
                if not dest.is_relative_to(ROOT) or not dest.exists():
                    problem = "missing local destination"
                elif parts.fragment and dest in sections and unquote(parts.fragment) not in sections[dest]:
                    problem = "missing section"
                elif english and dest.suffix.lower() == ".md" and dest != peer and not dest.name.endswith(".en.md"):
                    problem = "English page links to a Chinese lesson"
                if problem:
                    errors.append(f"{path.relative_to(ROOT)}:{number}: {problem}: {target}")
                local += 1
                fragments += bool(parts.fragment)
                if dest == peer and line.lstrip().startswith(switch_label):
                    switch_found = True
        if peer not in documents or not switch_found:
            errors.append(f"{path.relative_to(ROOT)}: missing language switch to {peer.name}")
    if errors:
        print("\n".join(errors), file=sys.stderr)
        return 1
    print(f"{len(documents) // 2} language pairs, {local} local links, {fragments} section links")
    return 0


if __name__ == "__main__":
    sys.exit(main())
