# 🚀 Daily Competitive Programming Problems

<p align="center">
  <img src="https://img.shields.io/badge/Competitive%20Programming-Daily%20Practice-blueviolet?style=for-the-badge" alt="Daily CP">
  <img src="https://img.shields.io/badge/Languages-C%2B%2B%20%7C%20Python-blue?style=for-the-badge" alt="Languages">
  <img src="https://img.shields.io/badge/Platforms-Codeforces%20%7C%20AtCoder%20%7C%20CSES-orange?style=for-the-badge" alt="Platforms">
</p>

<p align="center">
  A personal archive of my daily competitive programming practice — solving problems from
  <strong>Codeforces</strong>, <strong>AtCoder</strong>, <strong>CSES</strong>, and more,
  one day at a time. 💪
</p>

---

## 📖 About

This repository tracks my competitive programming journey. Every day I solve problems across
different platforms and topics to sharpen my problem-solving and implementation skills.

- 🗓️ **Daily practice** — problems organized by month and day
- 🧩 **Diverse platforms** — Codeforces, AtCoder, CSES, ...
- 💻 **Two languages** — C++ and Python solutions
- 🛠️ **Stress-testing toolkit** — reusable generator, checker, and stress-tester scripts

---

## 📊 Progress

| Month | Days | C++ Solutions | Python Solutions | Total Solutions |
| :---: | :--: | :-----------: | :--------------: | :-------------: |
| Month 1 | 30 | 54 | 26 | 80 |
| Month 2 | 22 | 50 | 12 | 62 |
| **Total** | **52** | **104** | **38** | **142** |

> Updated as new problems are solved. 🏃‍♂️

---

## 📂 Repository Structure

```text
Daily-Problems/
├── month1/                  # Day 1 – Day 30
│   ├── Day 1/
│   │   ├── problem1/
│   │   ├── problem2/
│   │   └── ...
│   └── ...
├── month2/                  # Day 1 – Day 22
│   ├── Day 1/
│   ├── Day 2/
│   └── ...
├── gen.py                   # Randomized input generator
├── checker.py               # Output validator (for multi-answer problems)
├── stress.py                # Stress tester (fast vs. brute force)
└── README.md
```

Each month contains daily folders, and each day contains the solutions for the problems solved
that day. Every solution file starts with a header containing the problem name and its URL, so
you can jump straight to the original problem from the code.

---

## 🛠️ Stress-Testing Toolkit

A small toolkit for finding bugs and counterexamples in solutions:

| File | Purpose |
| :--- | :--- |
| `gen.py` | Generates random inputs with reproducible seeds, plus curated edge cases. |
| `checker.py` | Verifies that an output is valid for problems with multiple correct answers. |
| `stress.py` | Runs your fast solution against a brute-force solution on thousands of tests. |

### Usage

```bash
# Compare fast.cpp vs. brute.cpp on 10,000 random tests
python3 stress.py --fast sol.cpp --slow brute.cpp --tests 10000

# Generate a single test case with a specific seed
python3 gen.py 42
```

`stress.py` automatically compiles `.cpp` files with `g++ -O2 -std=c++17` and supports both
C++ and Python solutions. On a mismatch it saves the failing case to `fail.in`, `fail.got`,
and `fail.exp`.

---

## 📝 Conventions

- 🗂️ Solutions are grouped by **month → day → problem**.
- 🔗 The problem name and URL are written at the top of each `.cpp` / `.py` solution file.
- 📄 File names usually follow the problem's title, e.g. `B_Mainak_and_Interesting_Sequence.cpp`.
- 🐍 Some problems include both C++ and Python solutions.

---

## 🎯 Goals

- Solve problems consistently every day
- Cover a wide range of topics: greedy, DP, graphs, trees, strings, math, data structures, ...
- Improve speed, accuracy, and code quality in both C++ and Python
- Build a reliable personal stress-testing workflow

---

<p align="center">
  <i>Consistency beats intensity — one problem at a time. ✨</i>
</p>
