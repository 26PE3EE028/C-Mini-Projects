# C Mini-Projects

A collection of console-based mini-projects written in C that combine core programming concepts—such as arrays, strings, matrices, pointers, dynamic memory allocation, and modular functions—into complete, interactive applications.

*(Looking for standalone syntax and fundamentals exercises? Check out my [C-Programming-Practice](https://github.com<your-username>/C-Programming-Practice) repository.)*

---

## 📂 Projects Overview

| # | Project File | Concepts Combined | Description |
| :--- | :--- | :--- | :--- |
| 1 | `student_gradebook.c` | Arrays, Strings, Functions | Stores student names and scores, sorts records by marks, searches for students by name, and computes class averages using modular functions. |
| 2 | `tic_tac_toe.c` | 2D Matrices, Decision Making, Nested Loops | A two-player console game built on a $3 \times 3$ character board with real-time input validation and win/draw detection. |
| 3 | `dynamic_contact_list.c` | Pointers, Dynamic Memory (`malloc`), Strings | Dynamically allocates memory to store, manage, and search a list of contact names and phone numbers. |
| 4 | `cipher_tool.c` | Strings, Character Pointers, Loops | Encrypts and decrypts text messages using a Caesar cipher by traversing strings directly with character pointers. |

---

## 🚀 Getting Started

### Prerequisites
Ensure you have a C compiler such as **GCC** installed on your machine:
* **Linux (Ubuntu/Debian):** `sudo apt update && sudo apt install build-essential`
* **macOS:** `xcode-select --install`
* **Windows:** Install [MinGW-w64](https://mingw-w64.org) or use WSL.

### Compilation & Execution
1. **Clone the repository:**
   ```bash
   git clone https://github.com<your-username>/C-Mini-Projects.git
   cd C-Mini-Projects
   ```

2. **Compile any project:**
   ```bash
   gcc student_gradebook.c -o student_gradebook
   ```

3. **Run the executable:**
   * **Linux/macOS:**
     ```bash
     ./student_gradebook
     ```
   * **Windows:**
     ```cmd
     student_gradebook.exe
     ```

---

## 🎯 Learning Objectives
* Transitioning from isolated syntax exercises to structured, multi-feature console applications.
* Managing memory safely with pointers and dynamic allocation (`malloc` / `free`).
* Writing reusable, modular code with user-defined functions.
* Handling user input, edge cases, and menu-driven program flows.

---

## 🤝 Contributing
Suggestions, feature additions, and optimizations are always welcome! Feel free to open an issue or submit a pull request.
