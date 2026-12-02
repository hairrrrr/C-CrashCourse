# 编译与浏览示例源码

[English](./readme.en.md)

## 示例源码

按课程或练习类型选择目录。单文件练习与需要一起编译的多文件程序分别存放在各题目录中。

## 编译并运行一题

在仓库根目录打开 PowerShell。下面的命令使用 CMake、MinGW GCC 和 MinGW Makefiles。先配置一次，再用目标名称选题。

```powershell
cmake -S . -B build -G "MinGW Makefiles"
cmake --build build --target justify
'C  has   arrays.' | .\build\bin\justify.exe
```

运行结果为 `C has arrays.`。编译 `guess_global` 或 `guess_local` 可以比较两种猜数实现。`cmake --build build --target help` 列出可选目标。编译全部后，运行 `ctest --test-dir build --output-on-failure` 可检查二分查找、栈、格式化和猜数等示例；安装了 Python 3 时也会运行课程设计的文件回归测试。

慕课笔记中的 `lab_*` 目标各自选择一个独立实验。标为 `Reference excerpts` 的反例和不完整片段用于阅读。单独的栈模块和字符串读取模块通过小型驱动展示接口。

在仓库根目录运行 `python tests/check_docs.py`，可单独检查中英文互链和章节位置。在 VS2019 x86 开发者命令提示符中运行 `python tests/msvc_lesson.py`，可编译并运行两种语言讲义中各自的四个随机数示例。

## 按课程浏览

- [《C 语言程序设计：现代方法》配套示例](./C_Crash_Course/01%20Examples)
- [C 慕课示例](./C_Mooc/01%20Examples)
- [C 进阶练习](./Advanced_C)
- [《C 陷阱与缺陷》练习](./C_Traps_and_Pitfalls)
- [《C 专家编程》笔记入口](./Expert_C_Programming/readme.md)
- [字符串与内存函数练习](./Practice/string/README.md)
- [工人信息管理系统](./Project/01_信息管理系统/01_工人信息管理系统/README.md)
- [通讯录源码](./Project/02_通讯录)

[返回课程首页](../README.md)
