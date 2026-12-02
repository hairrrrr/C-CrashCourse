"""Run the first three course targets and compare their observable results."""
import subprocess
import sys
from pathlib import Path


def output(executable, data):
    return subprocess.run([str(executable)], input=data, capture_output=True,
                          check=True, timeout=8).stdout.replace(b"\r\n", b"\n")


def main(programs):
    formatter, global_game, local_game = map(Path, programs)
    if output(formatter, b"\tC  has\n arrays\tand  pointers.\n") != b"C has arrays and pointers.\n":
        raise ValueError("the formatter did not collapse whitespace")
    guesses = b"".join(("%d\n" % n).encode() for n in range(1, 101)) + b"N\n"
    for game in (global_game, local_game):
        if b"You won in " not in output(game, guesses):
            raise ValueError(f"{game.name} did not finish a round")
        output(game, b"")
    print("formatter and both guessing games passed")


if __name__ == "__main__":
    main(sys.argv[1:])
