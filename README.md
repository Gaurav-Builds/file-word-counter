<div align="center">

# 📝 File Word & Line Counter (C++ CLI)

### Lightweight Command-Line Lexical Counter Built with Modern C++ STL (`fstream` & `stringstream`)

[![C++](https://img.shields.io/badge/Language-C++17-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)](https://isocpp.org/)
[![Zero Dependencies](https://img.shields.io/badge/Dependencies-Standard_Library_Only-10b981?style=for-the-badge)](#)
[![Compiler Design](https://img.shields.io/badge/Domain-Compiler_Design_&_Lexing-6366f1?style=for-the-badge)](#)
[![CLI](https://img.shields.io/badge/Interface-Cross--Platform_CLI-0f172a?style=for-the-badge&logo=gnubash&logoColor=white)](#)

<br />

**[✨ Features](#-key-features)** · **[🏗️ Pipeline](#%EF%B8%8F-processing-pipeline)** · **[⚡ Build & Run](#-build--run)** · **[📈 Complexity](#-complexity-analysis)**

</div>

---

## 📌 Overview

**File Word Counter** (`compilerdesign.cpp`) is a fast, zero-dependency **C++ command-line utility** created as a **Compiler Design** lexical-scanning exercise. Given any plain-text file via CLI arguments, it streams the file line by line, tokenizes words cleanly using `std::stringstream`, and reports accurate total **line** and **word** counts with graceful error handling.

---

## ✨ Key Features

- **⚡ Single-Pass Streaming (`O(N)`)** — Reads files incrementally via `std::ifstream` and `std::getline`, keeping memory footprint minimal even for large files.
- **🔤 Whitespace-Safe Tokenization** — Uses `std::stringstream` extraction (`ss >> word`) so multiple spaces, tabs, and blank lines are handled accurately without false word counts.
- **🛡️ Defensive CLI Handling** — Validates command-line arguments (`argc < 2`) with a clear usage hint and checks stream state (`!file`) for missing or unreadable paths.
- **📦 Pure C++ STL** — Compiles cleanly with `g++`, `clang++`, or MSVC (`cl`) on Windows, Linux, and macOS with zero external libraries.

---

## 🏗️ Processing Pipeline

```mermaid
flowchart LR
    A["CLI Input\nargv[1] (filename)"] --> B{"Validate argc >= 2\n& Open std::ifstream"}
    B -->|"Error"| E["Print Usage / Error\nExit Code 1"]
    B -->|"Opened"| C["Line Scanner\nstd::getline(file, line)\nlineCount++"]
    C --> D["Word Tokenizer\nstd::stringstream >> word\nwordCount++"]
    D -->|"Next Line"| C
    D -->|"EOF"| F["Close File & Print\nLine + Word Counts"]
```

---

## 📁 Project Structure

```text
file-word-counter/
├── compilerdesign.cpp   # Complete C++ source implementing CLI line & word counting
└── README.md            # Project documentation
```

---

## ⚡ Build & Run

### 1. Clone the Repository

```bash
git clone https://github.com/Gaurav-Builds/file-word-counter.git
cd file-word-counter
```

### 2. Compile

**Linux / macOS / MinGW (`g++`):**
```bash
g++ -O2 -std=c++17 compilerdesign.cpp -o word_counter
```

**macOS / Linux (`clang++`):**
```bash
clang++ -O2 -std=c++17 compilerdesign.cpp -o word_counter
```

**Windows MSVC Developer Command Prompt (`cl`):**
```bat
cl /EHsc /O2 compilerdesign.cpp /Fe:word_counter.exe
```

### 3. Run

```bash
# Linux / macOS
./word_counter sample.txt

# Windows
word_counter.exe sample.txt
```

### Sample Input & Output

Given `sample.txt`:
```text
Compiler design turns source code into machine instructions.
Lexical analysis splits text into tokens.
```

Terminal output:
```text
Number of lines: 2
Number of words: 14
```

Running without arguments:
```text
Usage: ./program filename.txt
```

---

## 📈 Complexity Analysis

| Metric | Complexity | Explanation |
| :--- | :---: | :--- |
| **Time Complexity** | `O(N)` | Each character in the file of length `N` is scanned once during line reading and tokenization. |
| **Space Complexity** | `O(L)` | Only the current line of length `L` is held in memory at any point (no full-file buffering). |

---

## 👤 Author

**Gaurav Kumar** ([@Gaurav-Builds](https://github.com/Gaurav-Builds))

- 🌐 **Portfolio**: https://buildswithgaurav.vercel.app
- 💻 **GitHub**: https://github.com/Gaurav-Builds
