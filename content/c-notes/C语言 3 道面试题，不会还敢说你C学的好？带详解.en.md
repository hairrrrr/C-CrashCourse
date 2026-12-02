# Three questions about integer representation

[简体中文](./C%E8%AF%AD%E8%A8%80%203%20%E9%81%93%E9%9D%A2%E8%AF%95%E9%A2%98%EF%BC%8C%E4%B8%8D%E4%BC%9A%E8%BF%98%E6%95%A2%E8%AF%B4%E4%BD%A0C%E5%AD%A6%E7%9A%84%E5%A5%BD%EF%BC%9F%E5%B8%A6%E8%AF%A6%E8%A7%A3.md)

## Interview questions about integer type storage

You can think about the following three questions independently first. See if you can answer them correctly and explain the principles clearly, in case the interviewer actually asks you.


### Problem 1

May I ask, what will the printf function print? And explain the reason.

```
char a = -1;
signed char b = -1;
unsigned char c = -1;
printf("a = %d, b = %d, c = %d\n", a, b, c);
```


```
a = -1, b = -1, c = 255
```


![img](https://imgconvert.csdnimg.cn/aHR0cHM6Ly9waWM0LnpoaW1nLmNvbS84MC92Mi03MWJmOTFkMjAxYzc5NDE5MjNiNjlkZDNjYjdjNjE3Y183MjB3LnBuZw?x-oss-process=image/format,png)


signed, char, and char represent the same type, with the same principle.


![img](https://imgconvert.csdnimg.cn/aHR0cHM6Ly9waWM0LnpoaW1nLmNvbS84MC92Mi05Y2YwM2M0MjlkNDQyZWJjNjE3YzZlNDZhMjc4NzVmMV83MjB3LnBuZw?x-oss-process=image/format,png)


### Problem 2

May I ask, what will the printf function print? And explain the reason.

```
char a = -128; printf("%u\n", a);
```


```
4294967168
```


Have you thought of it?


We still analyze it according to the above approach:

![img](https://imgconvert.csdnimg.cn/aHR0cHM6Ly9waWM0LnpoaW1nLmNvbS84MC92Mi1lYWUwMWM0YTUxZTkwNWVkNDBkMzQ2MDA0YjkzYTBiNV83MjB3LnBuZw?x-oss-process=image/format,png)


### Problem 3

May I ask, what will the printf function print? And explain the reason.

```
char a = 128; printf("%u\n", a);
```


```
4294967168
```


Amazing? Not really.

The reason is that the binary sequence obtained during "truncation" is exactly the same, and the subsequent operations are identical.

By the way, the range of char is -128 to 127. Therefore, the char type variable a overflows.


Think about what the printf function below would output.

```
unsigned char a = -128;
unsigned char b = 128;
printf("a = %u, b = %u\n", a, b);
```


### Recommended reading:

[Here are three reasons why you must learn C language!](https://blog.csdn.net/qq_44954010/article/details/104334319)
