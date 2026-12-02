# Maintain an inventory in an array

[简体中文](./readme.md)

This program is used to maintain a database of part information stored in a warehouse. The program is structured around an array of structures, and each structure contains the following information: part number, name, and quantity. The program will support the following operations:

- **adds new part information to**. If the part already exists or the database is full, an error message is displayed.
- **Given part number, display the part name and quantity information**. If the part number does not exist, provide an error message.
- Given a part number, **changes the number of parts.**. If the part number does not exist, an error message is displayed.
- **displays all the information in the database, including**. The parts must be displayed in the order they were entered.
- **terminates the execution of the program**

Usage:

- `i` : Insertion
- `s` : Searching
- `u` : Update
- `p` : Display
- `q` : Exit

Partitioning indicates this kind of operation, and the program obtains sessions as follows:

```c
Enter operation code: i
Enter part number: 833
Enter part name: Disk Drive
Enter quantity on hand: 90
Enter operation code: i
Enter part number: 788
Enter part name: USB 3.0
Enter quantity on hand: 67
Enter operation code: s
Enter part number: 832
Part not found.
Enter operation code: 833
Illegal code.
Enter operation code: s
Enter part number: 833
Part name: Disk Drive
Quantity on hand: 90
Enter operation code: u
Enter part number: 788
Enter change in quantity on hand(- means minus): 3
Enter operation code: p
Part Number      Part Name      Quantity on Hand
   833          Disk Drive             90
   788             USB 3.0             70
Enter operation code: q
```

Note: The menu can be empty.

Since the readline function has little to do with the main body of this program, we use separate header files and source files to include it.

## Source files

- [inventory.c](./inventory.c)
- [readline.c](./readline.c)
- [readline.h](./readline.h)
