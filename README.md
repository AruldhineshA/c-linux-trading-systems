# C / Linux Trading Systems

> Hands-on journey from C fundamentals to a **low-latency, multithreaded FIX order-matching engine** on Linux.

## 🎯 Goal
Build the systems skills needed for trading-technology roles:
- **Advanced C** — pointers, memory management, data structures
- **Linux systems programming** — processes, files, signals, sockets
- **Concurrency** — multithreading, lock-free programming
- **Computer architecture** — CPU, caches, memory ordering
- **Trading domain** — orders, order book, price-time matching, FIX protocol

## 🛠 Environment
| Tool | Purpose |
|---|---|
| Ubuntu 24.04 (WSL2) | Linux environment |
| gcc 13 | Compiler |
| gdb | Debugger |
| valgrind / AddressSanitizer | Memory error detection |
| strace / ltrace | System-call & library-call tracing |
| make | Build automation |

## 📁 Repository Structure
```
├── notes/        # Topic notes in my own words + daily learning log
├── exercises/    # Daily practice programs, organised by week
├── dsa/          # Data structures implemented in C
└── capstone/     # Final project: FIX order-matching engine
```

## ▶️ Build & Run
```bash
gcc -Wall -Wextra -g exercises/week00/hello.c -o hello
./hello
```

## 📈 Progress
| Week | Topic | Status |
|---|---|---|
| 0 | Setup · compilation pipeline · memory layout | 🟡 In progress |
| 1 | C pointers & memory | ⬜ Planned |
| 2 | Linux processes & files | ⬜ Planned |
| 3 | Multithreading & synchronisation | ⬜ Planned |
| … | FIX parser · order book · matching engine | ⬜ Planned |

## 💡 Key Learnings
- *(one line per week — added as I learn)*
