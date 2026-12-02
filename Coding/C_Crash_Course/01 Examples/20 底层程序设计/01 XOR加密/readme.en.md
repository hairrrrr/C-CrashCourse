# Transform a byte stream with XOR

[简体中文](./readme.md)

One of the simplest methods for encrypting data is to perform an XOR operation on each character with a key. Assume the key is a & character. If we perform an XOR operation with the character z, we will get the \ character (assuming the character set is ACSII). The specific calculation is as follows:

```c
	00100110 (ASCII code of &)
XOR 01111010 (the ASCII code of z)
    01011100 (ASCII code of \)
```

To decrypt a message, only the same algorithm needs to be used. For example, by XORing & with \, one can obtain &:

```c
	00100110 (ASCII code of &)
XOR 01011100 (the ASCII code of \)
    01111010 (ASCII code of z)
```

The following program uses xor.c to encrypt messages by performing XOR operations on each character with the & character. The original message can be entered by the user or read from a file via redirection. The encrypted message can be displayed on the screen or stored in a file via output redirection. For example, a msg file contains the following content:

```
If two people write exactly the same program, each should be put in
micro-code and then they certainly won't be the same.
					-- epigrams-on-programming
					Time:4/21/2020
```

In order to encrypt the file msg and store the encrypted message in the file newmsg, enter the following command:

```c
xor <msg >newmsg
```

The file newmsg will contain the following content:

```
o@ RQI VCIVJC QTORC C^GERJ_ RNC UGKC VTIATGK, CGEN UNISJB DC VSR OH
KOETI-EIBC GHB RNCH RNC_ ECTRGOHJ_ QIH'R DC RNC UGKC.
					-- CVOATGKU-IH-VTIATGKKOHA
					rOKC:4/21/2020
```

To restore the original message, you need the command:

```c
xor <newmsg
```

Displaying the original message on the screen.

As seen in the example, the program does not change some characters, including numbers. XORing these characters with & produces invisible control characters, which can cause problems in some operating systems. For safety reasons, we use the `isprint` function to ensure that both the original and new characters are printable characters (i.e., not control characters). If this condition is not met, the program writes the original characters instead of the new ones.

## Source files

- [xor.c](./xor.c)
