# Personnel records project

[简体中文](./README.md)

This course design uses files to store employee records. Each record includes the employee number, name, gender, position, and phone number. Each field occupies 15 bytes. Each field can contain up to 14 non-whitespace bytes, with the last byte reserved for the string terminator.

Open PowerShell in this directory, compile the script, and specify the archive. If a path is not provided, the program uses the current working directory's `file1.txt`. When opening an older archive, the original `D:\file1.txt` can be passed in.

```powershell
gcc -std=c11 -Wall -Wextra worker.c worker_store.c -o worker.exe
.\worker.exe .\workers.bin
```

1. Choose `1`, enter the number of people, and input five fields for each person. This operation replaces the entire roster. Choosing `3` allows for additional records.
2. Choose `2` to display all records, or choose `5` to query by employee number. Choosing `4` will sort the records by employee number in string order and save them.
3. Select `6` and enter the employee number, then select `0` to exit. Open the same file again and select `2` to verify the deletion result.

[Storage Implementation](./worker_store.c) loads old format records one by one, and determining the number of people is done by reading to the end of the file. During modification, the data is first written to a temporary file in the same directory, and after successful completion, the archive is replaced. The `.lock` file in the same directory is used by the system to lock the roster during operation. Only complete records can be entered into the menu.

The regression test using the temporary directory can be run with `python test_worker.py.\worker.exe`. [Original Author's Text](https://www.cctechblog.cn/_posts/2020-06-18-%E9%87%8D%E6%B8%A9-C-%E8%AF%AD%E8%A8%80%E8%AF%BE%E7%A8%8B%E8%AE%BE%E8%AE%A1/).

## Source files

- [worker.c](./worker.c)
- [worker.h](./worker.h)
- [worker_store.c](./worker_store.c)
