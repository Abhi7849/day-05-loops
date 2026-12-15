# 🔁 Day 05 — Loops in C

![Day](https://img.shields.io/badge/Day-05%20of%2060-blue)
![Language](https://img.shields.io/badge/Language-C-lightgrey)
![Level](https://img.shields.io/badge/Level-Beginner-green)
![Licence](https://img.shields.io/badge/Licence-MIT-lightgrey)

🧮 A tiny **loop toolkit** in C — print a multiplication table, find the sum of numbers from 1 to n, or draw a star pattern, all from one menu. Built to learn `for`, `while`, and `do-while` loops.

## 👥 Who is this useful for?
Students practising C for college labs and beginners who want to see all three loop types working in one small, real program instead of separate examples.

## ✨ Features
- Multiplication table for any number (`for` loop)
- Sum of numbers from 1 to n (`while` loop)
- Star pattern with nested loops
- Menu that repeats until you exit (`do-while` loop)
- Friendly checks for wrong input

## ▶️ How to run
```bash
gcc main.c -o loop_toolkit
./loop_toolkit
```
Then pick `1`, `2`, or `3` from the menu, and `0` to exit.

## 🖥️ Sample output
```text
=== Loop Toolkit ===
1. Multiplication table
2. Sum of 1 to n
3. Star pattern
0. Exit
Enter your choice: 1
Enter a number: 7

Multiplication table of 7:
7 x 1 = 7
7 x 2 = 14
...
7 x 10 = 70

Sum of numbers from 1 to 10 = 55

Star pattern with 4 rows:
* 
* * 
* * * 
* * * * 
```

## 📚 What you will learn
- `for` loop — when you know how many times to repeat
- `while` loop — repeat while a condition is true
- `do-while` loop — run once first, then check the condition (perfect for menus)
- Nested loops — a loop inside a loop, used for patterns
- Splitting code into small functions, one job each

## 🏋️ Practice exercise
Add menu option `4` that prints even numbers from 1 to n using a loop. Hint: a number is even when `i % 2 == 0`.

## 🤝 Contributing / ideas to extend
Ideas: add factorial, reverse a number, a number pyramid pattern, or a countdown timer. Fork it, try an idea, and open a pull request!

## 📄 Licence
MIT — free to use, copy, and modify. See [LICENSE](LICENSE).

---
🚀 **Day 5 of 60** in my 60-day GitHub series · Follow along: [@Abhi7849](https://github.com/Abhi7849)
