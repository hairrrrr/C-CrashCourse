"""Exercise the installed CLI with private record files (Python 3)."""
import struct
import subprocess
import sys
import tempfile
import unittest
from pathlib import Path

EXE = Path(sys.argv.pop(1)).resolve()
RECORD = struct.Struct("15s15s15s15s15s")


def record(job, name):
    return RECORD.pack(job.encode(), name.encode(), b"X", b"dev", b"555")


class WorkerFiles(unittest.TestCase):
    def setUp(self):
        self.temp = tempfile.TemporaryDirectory()
        self.addCleanup(self.temp.cleanup)
        self.path = Path(self.temp.name) / "workers.bin"

    def invoke(self, commands, status=0):
        result = subprocess.run([str(EXE), str(self.path)], input=commands,
                                stdout=subprocess.PIPE, stderr=subprocess.PIPE, timeout=8)
        self.assertEqual(result.returncode, status, result.stderr)
        return result.stdout

    def test_delete_survives_restart(self):
        self.invoke(b"1 2 B Bee X dev 555 A Aye X dev 555 0")
        self.assertEqual(self.path.stat().st_size, RECORD.size * 2)
        self.invoke(b"6 B 0")
        self.assertEqual(self.path.read_bytes(), record("A", "Aye"))
        output = self.invoke(b"2 0")
        self.assertIn(b"A\tAye\tX\tdev\t555", output)
        self.assertNotIn(b"Bee", output)

    def test_legacy_append_sort_and_lookup(self):
        self.path.write_bytes(record("Z", "Zed") * 21)
        self.invoke(b"3 1 A Aye X dev 555 4 0")
        self.assertEqual(self.path.read_bytes(), record("A", "Aye") + record("Z", "Zed") * 21)
        self.assertIn(b"Z\tZed", self.invoke(b"5 Z 0"))

    def test_partial_record_is_preserved(self):
        initial = record("A", "Aye") + b"partial"
        self.path.write_bytes(initial)
        self.invoke(b"0", status=1)
        self.assertEqual(self.path.read_bytes(), initial)

    def test_interrupted_input_is_preserved(self):
        initial = record("A", "Aye")
        self.path.write_bytes(initial)
        self.invoke(b"1 2 B Bee X dev 555", status=1)
        self.assertEqual(self.path.read_bytes(), initial)

    def test_parallel_open(self):
        with subprocess.Popen([str(EXE), str(self.path)], stdin=subprocess.PIPE,
                              stdout=subprocess.PIPE, stderr=subprocess.PIPE) as first:
            try:
                self.assertTrue(first.stdout.read(1))
                self.invoke(b"0", status=1)
                first.communicate(b"0", timeout=8)
                self.assertEqual(first.returncode, 0)
            finally:
                if first.poll() is None:
                    first.kill()
        self.invoke(b"0")

    def test_existing_temporary_name(self):
        sibling = self.path.with_name(self.path.name + ".tmp.0")
        sibling.write_bytes(b"pre-existing")
        self.invoke(b"1 1 A Aye X dev 555 0")
        self.assertEqual(sibling.read_bytes(), b"pre-existing")
        self.assertEqual(self.path.read_bytes(), record("A", "Aye"))


if __name__ == "__main__":
    unittest.main()
