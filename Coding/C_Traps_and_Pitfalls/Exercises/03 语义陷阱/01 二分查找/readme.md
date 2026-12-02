# 二分查找

[English](./readme.en.md)

在按升序排列的整数数组中查找一个值。找到时返回匹配元素的地址，找不到时返回 `NULL`。相等的元素可以有多个，返回其中任意一个即可。

对照 [三种实现](./bsearch.c)，观察向左继续查找时怎样更新上界。

| 实现 | 待查区间 | 中点大于目标时 |
| --- | --- | --- |
| `search_half_open` | 索引 `[lo, hi)` | `hi = mid` |
| `search_by_pointer` | 指针 `[lo, hi)` | `hi = mid` |
| `search_closed` | 索引 `[lo, hi]` | `hi = mid - 1` |

在本目录用 GCC 编译并运行同一组边界用例。在 Windows PowerShell 中执行下面两行。

```powershell
gcc -std=c11 -Wall -Wextra -pedantic bsearch.c bsearch_test.c -o search_test.exe
.\search_test.exe
```

预期输出为 `3 search variants passed 10 cases each`。尝试手工追踪只含一个元素、目标比它更小的闭区间，观察上界怎样越过下界。

## 源文件

- [bsearch.c](./bsearch.c)
- [bsearch.h](./bsearch.h)
- [bsearch_test.c](./bsearch_test.c)
