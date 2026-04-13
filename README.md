# Lab A: Command-Line Encoder & Low-Level Systems

## Project Overview

In this lab, I developed a robust command-line utility in **C** that implements a **Vigenere Cipher**. The program provides a flexible interface for encoding and decoding text streams using cyclic keys provided via command-line arguments. It supports both standard I/O and file-based processing.

## How to Build and Run

make clean
make
echo "hello" > original.txt // crating a doc to check
./encoder +VABC -ioriginal.txt -osecret.txt // encode with key +VABC
./encoder -VABC -isecret.txt -odecoded.txt //decode back ```

## Key Features

- **Vigenere Encoding/Decoding:** Implements cyclic shifts based on a user-provided key (e.g., `+VABC` for addition or `-VABC` for subtraction).
- **Stream Processing:** Seamlessly handles input from `stdin` or files and outputs to `stdout` or specified files.
- **Debug Mode:** A built-in diagnostic mode that echoes command-line arguments to `stderr` for transparency during execution.
- **Edge Case Handling:** Includes logic for "wrap-around" (Z+1 = A, A-1 = Z) and case-sensitivity preservation.

## Skills & Technologies Used

### 1. Low-Level C Programming

- **Pointer Arithmetic:** Used pointers to parse command-line flags and extract key strings directly from the `argv` array.
- **Manual Resource Management:** Managed file pointers (`FILE*`) and ensured proper opening and closing of streams to prevent resource leaks.
- **ASCII Mathematics:** Performed direct character manipulations using the ASCII table to calculate shifts and implement the modulo-26 wrap-around logic.

### 2. Systems Programming

- **Command-Line Interface (CLI):** Mastered the use of `argc` and `argv` to build a functional tool that responds to flags like `-i`, `-o`, `+V`, and `-D`.
- **I/O Streams:** Differentiated between `stdin`/`stdout` for data processing and `stderr` for diagnostic logging.

### 3. Build Automation

- **Makefile Engineering:** Created a professional build script to automate compilation. Used specific flags (`-m32`) to target a 32-bit architecture and enabled strict warning checks (`-Wall` and `-g`) to ensure code quality and debuggability.

### 4. Problem Solving & Debugging

- **Algorithm Logic:** Implemented a cyclic key index to ensure the encoding key restarts once it reaches the null terminator.
- **Cross-Architecture Awareness:** Ensured the code is portable and functions correctly in a 32-bit Linux environment (WSL).

---

**Author:** Noa Weiss  
**Date:** April 2026
