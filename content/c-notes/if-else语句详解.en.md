# How else matches an if

[简体中文](./if-else%E8%AF%AD%E5%8F%A5%E8%AF%A6%E8%A7%A3.md)

**Regarding if, else, two ways of writing selection structures:**
```c
if () {
	;
}
if () {
	;
}
if () {
	;
}
else {
	;
}


if () {
	;
}
else if () {
	;
}
else if () {
	;
}
else {
	;
}
```
Are there any differences between the two ways of writing it?

Just look at the program:
#### Multiple ifs can be directly concatenated.
```c
int main() {

	int a = 5;

	if (a > 0)
		printf("a > 0\n");
	if (a > 2)
		printf("a > 2\n");
	if (a > 4)
		printf("a > 4\n");
	if (a > 5)
		printf("a > 5\n");
	else
		printf("a < 5\n");

	return 0;
}
```
Output:
```c
a > 0
a > 2
a > 4
a < 5
```
#### Multiple else   if   are listed side by side.
```c
int main() {

	int a = 0;

	if (a > 0)
		printf("a > 0\n");
	else if (a > 2)
		printf("a > 2\n");
	else if (a > 4)
		printf("a > 4\n");
	else if (a > 5)
		printf("a > 5\n");
	else
		printf("a < 5\n");

	return 0;
}
```
Output:
```c
a > 0
```

### Summary
- If multiple ifs are present, the program will iterate through all the if conditions. The last else and the last if are paired, and at least one of them must be true.
- In a program with multiple else, if statements, as long as one of them is true, the entire "conditional block" will exit. The last else must be true, along with any of the previous statements.
- Regarding else:
    * The first case: else and the last if form a contrast.
    * The second method: else and everything except else form a contrast.
