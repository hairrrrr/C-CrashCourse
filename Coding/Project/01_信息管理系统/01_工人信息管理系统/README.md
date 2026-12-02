# 工人信息管理系统

[English](./README.en.md)

这个课程设计用文件保存职工记录。每条记录依次包含职工号、姓名、性别、职务和电话，五个字段各占 15 字节。每个字段最多输入 14 个非空白字节，最后一个字节留给字符串终止符。

在本目录打开 PowerShell，编译并指定存档。没有提供路径时，程序使用当前工作目录下的 `file1.txt`。打开旧版存档时，可以传入原来的 `D:\file1.txt`。

```powershell
gcc -std=c11 -Wall -Wextra worker.c worker_store.c -o worker.exe
.\worker.exe .\workers.bin
```

1. 选择 `1`，输入人数并逐人录入五个字段。该操作替换整份名册。选择 `3` 可以追加记录。
2. 选择 `2` 显示全部记录，或选 `5` 按职工号查询。选 `4` 会按职工号的字符串顺序排序并保存。
3. 选择 `6` 并输入职工号，再选 `0` 退出。重新打开同一文件后选 `2`，核对删除结果。

[存储实现](./worker_store.c)逐条加载旧格式记录，读取到文件末尾即可确定人数。修改时先写到同目录的临时文件，成功关闭后替换存档。同目录的 `.lock` 文件供系统在运行期间锁定名册。只有完整记录才能进入菜单。

可以用 `python test_worker.py .\worker.exe` 运行使用临时目录的回归测试。[作者原文](https://www.cctechblog.cn/_posts/2020-06-18-%E9%87%8D%E6%B8%A9-C-%E8%AF%AD%E8%A8%80%E8%AF%BE%E7%A8%8B%E8%AE%BE%E8%AE%A1/)

## 源文件

- [worker.c](./worker.c)
- [worker.h](./worker.h)
- [worker_store.c](./worker_store.c)
