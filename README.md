# 🧮 Scientific Calculator With Quiz

Welcome to the **Scientific Calculator & Quiz** project! This is a feature-rich, console-based C++ application designed to handle both advanced mathematical computations and an interactive, timed math quiz.

## 🚀 Features

### 1. Scientific Calculator
A comprehensive calculator supporting a wide range of operations:
- **Basic Arithmetic:** Addition, Subtraction, Multiplication, Division (with remainder).
- **Advanced Math:** Factorials, Permutations (nPr), Combinations (nCr).
- **Linear Algebra:** Matrix Determinants and Solvers (2x2 and 3x3).
- **Algebra:** Solves linear equations (1 & 2 variables) and quadratic equations (including imaginary roots).
- **Trigonometry:** Sine, Cosine, Tangent, Cosecant, Secant, Cotangent, and their inverse functions (results in degrees).

### 2. Interactive Math Quiz
Test your math skills under pressure!
- **Difficulty Levels:** Basic, Intermediate, and Advanced.
- **Timed Challenges:** Race against the clock with a countdown timer (90s - 120s).
- **Randomized Questions:** Dynamically generated questions covering basic arithmetic, factorials, exponents, and logarithms.
- **Performance Report:** Get a detailed score, accuracy percentage, and an achievement badge at the end of the quiz!

## 🛠️ Core Technologies Used
- **Language:** C++11 or higher
- **Libraries:**
  - `<iostream>`, `<iomanip>`, `<string>` for Input/Output formatting.
  - `<cmath>` for complex mathematical functions.
  - `<chrono>` for precise timer functionality in the quiz.
  - `<vector>`, `<random>`, `<cstdlib>`, `<ctime>` for dynamic data and RNG.

## 📂 Project Structure
```text
Calculator/
│
└── Calculator ( CP project ).cpp    # Main monolithic source code file containing all logic
└── README.md                        # This documentation file
```

## 💡 Suggestions for Enhancement

### Code Enhancements
- **Modularization:** Split the monolithic `.cpp` file into separate header (`.h`) and implementation (`.cpp`) files. Create separate modules for `MathEngine`, `QuizSystem`, and `UI`.
- **Input Validation:** Implement robust input validation. Currently, entering a character instead of a number could result in an infinite loop or crash. Utilizing `cin.fail()` will fix this.
- **History Tracking:** Introduce a history feature using `std::vector` to allow users to look back at their previous calculations.

### README & Documentation Enhancements
- Add compilation instructions and environment setup for new contributors.
- Include a GIF or screenshots demonstrating the console interface and the colored output.
- Add a "Contributing" section to outline code style guidelines.
