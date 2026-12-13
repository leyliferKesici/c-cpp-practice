# C & C++ Practice

A collection of 23 university programming exercises, from basic console I/O to recursion, pointers and file handling. I kept the original Visual Studio source files, including the Turkish comments and the .cpp extensions used for C-style exercises.

## Explore by topic

| Folder | Focus |
| --- | --- |
| [Basics](01-basics) | Divisibility, nested loops and perfect numbers |
| [Functions](02-functions) | Headers, arithmetic operations and character conversion |
| [Recursion](03-recursion) | Factorial and Tower of Hanoi |
| [Arrays](04-arrays) | Summary statistics and a 2 × 2 determinant |
| [Pointers](05-pointers) | Addresses, pointer arithmetic and passing values by address |
| [Memory](06-memory) | Dynamic arrays and student grades |
| [Files](07-files) | Text files and binary student records |

## Build one exercise at a time

Most examples define their own main function. From the repository root, use a C++17 compiler. For example, in Windows PowerShell with GCC installed:

```powershell
g++ -std=c++17 03-recursion/recursive-factorial.cpp -o exercise.exe
.\exercise.exe
```

Enter 5 to check that the factorial is 120. Use small nonnegative integers for this exercise.

For the calculator and iterative factorial, compile both .cpp files in the corresponding subfolder together.

## Review notes

These are original study exercises. Compilation does not verify input handling or correctness. Windows testing is pending.
Some original source files use Windows-1254. If Turkish characters appear garbled, use Reopen with Encoding in VS Code.

- Use positive disk counts for Tower of Hanoi.
- Run the student writer and reader in the same working directory with fictional data only. Keep names under 16 bytes. Review string bounds and the continuation prompt before wider use.
- The text exercise overwrites dos1.txt. Review its EOF handling before reuse.

[Original folder references](SOURCES.md)
