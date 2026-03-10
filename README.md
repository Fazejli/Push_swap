# 📦 Push_swap — Stack Sorting Algorithm

> Sort a stack of integers using two stacks and a limited set of operations, optimized for minimum moves.

![Score](https://img.shields.io/badge/Score-96%2F100-brightgreen?style=flat-square)
![Language](https://img.shields.io/badge/Language-C-00599C?style=flat-square&logo=c&logoColor=white)
![School](https://img.shields.io/badge/School-42-000000?style=flat-square)

---

## 📌 Overview

`push_swap` takes a list of integers as arguments and outputs the smallest sequence of operations to sort them using two stacks (`a` and `b`).

The challenge: sort with the **minimum number of moves** — graded on efficiency.

---

## 🔧 Allowed Operations

| Operation | Description |
|-----------|-------------|
| `sa` | Swap top 2 elements of stack a |
| `sb` | Swap top 2 elements of stack b |
| `ss` | `sa` and `sb` simultaneously |
| `pa` | Push top of b to top of a |
| `pb` | Push top of a to top of b |
| `ra` | Rotate stack a upward |
| `rb` | Rotate stack b upward |
| `rr` | `ra` and `rb` simultaneously |
| `rra` | Reverse rotate stack a |
| `rrb` | Reverse rotate stack b |
| `rrr` | `rra` and `rrb` simultaneously |

---

## 🚀 Usage

```bash
git clone https://github.com/Fazejli/push_swap.git
cd push_swap
make
./push_swap 3 1 4 1 5 9 2 6
# Outputs the list of operations to sort
```

Check number of operations:
```bash
./push_swap 3 1 4 1 5 9 2 6 | wc -l
```

---

## ⚙️ Algorithm

- **≤ 3 numbers** : hardcoded optimal sort
- **≤ 5 numbers** : small optimized sort
- **Large input** : chunk-based algorithm using index normalization

**Performance targets:**
| Input size | Max operations (grade: OK) |
|---|---|
| 100 numbers | < 700 moves |
| 500 numbers | < 5500 moves |

---

## 📁 Project Structure

```
push_swap/
├── Makefile
├── printf/
├── libft/
├── push_swap.h
└── srcs/
    ├── errors.c
    ├── free.c
    ├── init.c
    ├── push_swap.c
    ├── push.c
    ├── rev_rotate.c
    ├── rotate.c
    ├── sort_big.c
    ├── sort_stack.c
    ├── swap.c
    └── utils.c
```

---

## 🧠 Key Concepts

- Algorithm design & optimization
- Complexity analysis
- Data structures (stacks, linked lists)
- Index normalization
- Greedy approaches and chunk partitioning
