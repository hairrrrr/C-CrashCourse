# Build and browse the course examples

[简体中文](./readme.md)

## Example source code

Select the directory based on the course or exercise type. Single-file exercises and multi-file programs that need to be compiled are stored in separate directories for each exercise.

## Compile and run one question

Open PowerShell in the root directory of the repository. The following commands use CMake, MinGW GCC, and MinGW Makefiles. Configure once, then select a target by name.

```powershell
cmake -S . -B build -G "MinGW Makefiles"
cmake --build build --target justify
'C  has   arrays.' | .\build\bin\justify.exe
```

The output is `C has arrays.`. Compiling `guess_global` or `guess_local` allows for comparison of two implementations of guessing numbers. `cmake --build build --target help` lists the optional targets. After compiling everything, running `ctest --test-dir build --output-on-failure` allows for testing examples such as binary search, stack, formatting, and guessing numbers. When Python 3 is installed, the file regression tests for the course design will also be run.

In the MOOC notes, `lab_*` targets allow users to select a separate experiment. `Reference excerpts` provides counterexamples and incomplete fragments for reading. The separate stack module and string reading module are demonstrated through a small driver.

To check the two editions of the course without compiling C, run `python tests/check_docs.py` at the repository root. In a VS2019 x86 developer prompt, `python tests/msvc_lesson.py` compiles and runs the four random-number examples from each edition.

## Browse by course

- ["Modern Methods in C Programming: Examples"](./C_Crash_Course/01%20Examples)
- [C MOOC Example](./C_Mooc/01%20Examples)
- [C Advanced Exercises](./Advanced_C)
- [Exercises from "C Traps and Defects"](./C_Traps_and_Pitfalls/readme.en.md)
- [Notes from "C Expert Programming" entry](./Expert_C_Programming/readme.en.md)
- [String and memory function exercises.](./Practice/string/README.en.md)
- [Personnel records](./Project/01_%E4%BF%A1%E6%81%AF%E7%AE%A1%E7%90%86%E7%B3%BB%E7%BB%9F/01_%E5%B7%A5%E4%BA%BA%E4%BF%A1%E6%81%AF%E7%AE%A1%E7%90%86%E7%B3%BB%E7%BB%9F/README.en.md)
- [Address Book Source Code](./Project/02_通讯录)

[Return to the course homepage](./../README.en.md)
