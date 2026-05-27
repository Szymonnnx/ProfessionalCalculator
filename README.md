# Professional C++ Calculator

A robust, object-oriented calculator built with modern C++ (C++17) and managed via CMake.

This project demonstrates fundamental software engineering practices, including modular project structure, separation of interface and logic, exception handling, and a cross-platform build system.

## Features
* **Modular Architecture:** Logic is cleanly separated into header (`.h`) and source (`.cpp`) files.
* **Modern C++ Standards:** Built targeting C++17.
* **Exception Handling:** Safe mathematical operations (handles division by zero gracefully).
* **Cross-Platform Build System:** Configured with CMake.

## Build Instructions (Windows)
Open your terminal in the project root directory and run:
```cmd
mkdir build
cd build
cmake -G "MinGW Makefiles" ..
mingw32-make
.\Calculator.exe