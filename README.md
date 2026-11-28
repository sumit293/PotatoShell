🥔 Potato Shell

A lightweight, modular command-line shell built from scratch using C++17 and the Windows API (Win32).

Potato Shell is a systems programming project designed to explore the internal workings of command-line interpreters, operating systems, process creation, memory management, and I/O operations.

«A small potato with big system-level ambitions.»

Features

- Custom interactive command-line interface
- Command parsing and tokenization
- External program execution
- Native Windows process management using "CreateProcessA()"
- Built-in shell commands
- Output redirection using ">"
- Append redirection using ">>"
- Process synchronization and handle management
- Modular, object-oriented architecture
- Automated compilation using Makefile

Architecture

             User Input
                 |
                 v
           Shell Interface
                 |
                 v
               Parser
                 |
                 v
              Executor
                 |
        +--------+---------+
        |                  |
        v                  v
 BuiltinManager     ProcessManager
                           |
                           v
                  RedirectionManager
                           |
                           v
                     Windows API
                           |
                           v
                     Child Process

Project Structure

PotatoShell/
├── include/
│   ├── Shell.hpp
│   ├── Parser.hpp
│   ├── Executor.hpp
│   ├── BuiltinManager.hpp
│   ├── ProcessManager.hpp
│   └── RedirectionManager.hpp
├── src/
│   ├── Main.cpp
│   ├── Shell.cpp
│   ├── Parser.cpp
│   ├── Executor.cpp
│   ├── BuiltinManager.cpp
│   ├── ProcessManager.cpp
│   └── RedirectionManager.cpp
├── Makefile
└── README.md

Technology Stack

Technology| Purpose
C++17| Core implementation
Win32 API| Operating system interaction
GNU Make| Build automation
GCC / MinGW-w64| Compilation
MSYS2| Development environment
STL| Data structures and utilities

Getting Started

Prerequisites

- Windows 10 or 11
- MSYS2 UCRT64
- GCC with C++17 support
- GNU Make

Clone the Repository

git clone https://github.com/sumit293/PotatoShell.git
cd PotatoShell

Build

make

Run

./WinShell.exe

Alternatively, compile manually:

g++ -std=c++17 -Wall -Wextra -Iinclude src/*.cpp -o WinShell.exe

Usage Examples

Built-in Commands

echo Hello World
pwd
help

External Program Execution

notepad.exe
calc.exe
ipconfig
whoami

Output Redirection

Write command output to a file:

whoami > output.txt

Append command output to an existing file:

ipconfig >> output.txt

Under the Hood

Potato Shell processes commands through multiple independent components:

- Shell: Manages the interactive command loop and user input.
- Parser: Converts raw input into structured command tokens.
- Executor: Determines whether a command is built-in or requires external process execution.
- BuiltinManager: Handles internally implemented commands.
- ProcessManager: Creates and manages child processes through the Windows API.
- RedirectionManager: Configures file handles for output redirection.

Windows APIs

The project explores low-level Windows programming through APIs and structures such as:

- "CreateProcessA()"
- "CreateFileA()"
- "WaitForSingleObject()"
- "CloseHandle()"
- "STARTUPINFOA"
- "PROCESS_INFORMATION"
- "STARTF_USESTDHANDLES"

Development Roadmap

- [x] Interactive shell loop
- [x] Command parsing and tokenization
- [x] Windows process creation
- [x] Built-in command execution
- [x] Output and append redirection
- [ ] Pipes and inter-process communication (IPC)
- [ ] Input redirection
- [ ] Background process execution
- [ ] Command history
- [ ] Environment variable expansion
- [ ] Command auto-completion
- [ ] Signal and interrupt handling
- [ ] Shell scripting support
- [ ] Cross-platform Linux support

Learning Objectives

This project provides practical experience with:

- Operating system internals
- Systems programming in C++
- Process lifecycle management
- File and process handles
- Standard input and output streams
- Resource management and RAII principles
- Modular software architecture
- Inter-process communication
- Build systems and compilation

Project Status

🚧 Actively under development

Potato Shell is an educational systems programming project being developed incrementally to understand how real-world command-line shells operate beneath the abstraction layer.

Author

Sumit Wani

C++ | Systems Programming | Software Engineering

GitHub: "@sumit293" (https://github.com/sumit293)

---

If you find this project interesting, consider giving it a ⭐.

Built from scratch. One system call at a time. 🥔
