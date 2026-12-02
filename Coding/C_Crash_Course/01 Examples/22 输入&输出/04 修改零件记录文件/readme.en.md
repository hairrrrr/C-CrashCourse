# Update binary inventory records

[简体中文](./readme.md)

The following program opens a binary file containing structures called "part", reads the structures into an array, sets the "onhand" member of each structure to 0, and then writes the structure back to the file. Note that the program uses `"rb+"` mode to open the file, allowing both reading and writing operations.

## Source files

- [invclear.c](./invclear.c)
