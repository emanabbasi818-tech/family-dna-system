# 🧬 Family DNA Management System — C++ OOP

> Family record system with DNA-based family matching | C++ · Inheritance · Operator Overloading · File I/O

![C++](https://img.shields.io/badge/C++-00599C?style=flat-square&logo=c%2B%2B&logoColor=white)

---

## 🌟 Overview

A C++ console application for managing family records using **DNA as a unique family identifier**. Built to demonstrate core OOP principles including inheritance, operator overloading, virtual functions, and persistent file storage.

---

## ✨ Features

| Feature | Description |
|---------|-------------|
| 👨‍👩‍👧 **Add Members** | Register family members with name, age, relation, DNA code |
| 👶 **Add Baby** | Auto-inherit parent's DNA for new family members |
| 🔍 **Search by DNA** | Find all members sharing the same family DNA |
| 💾 **File Persistence** | Save/load all records from `family.txt` |
| ⚖️ **Operator Overloading** | `==` operator compares members by DNA |

---

## 🏗️ OOP Concepts Demonstrated

| Concept | How It's Used |
|---------|--------------|
| **Inheritance** | `FamilyMember` extends `Person` base class |
| **Polymorphism** | Virtual `input()` and `display()` methods |
| **Operator Overloading** | `operator==` for DNA-based equality check |
| **Encapsulation** | Private members with clean getters/setters |
| **File I/O** | `fstream` for persistent data storage |

---

## 🏗️ Class Hierarchy

```
Person (base)
  └── FamilyMember (derived)
        ├── relation (string)
        ├── dna (string)
        └── operator== (DNA comparison)
```

---

## 🚀 Compile & Run

```bash
g++ opp.cpp -o family_system
./family_system
```

**Menu:**
```
====== FAMILY SYSTEM ======
1. Add Member
2. Add Baby
3. Show All
4. Search by DNA
5. Save to File
0. Exit
```

---

## 📁 Files

```
family-dna-system/
├── opp.cpp        # Complete source code
└── family.txt     # Auto-generated data file (after first save)
```
