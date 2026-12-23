<div align="center">

# 🏦 Bank Management System

**A console-based bank system built in C++ with Object-Oriented Programming and file handling**

![C++](https://img.shields.io/badge/C%2B%2B-00599C?style=for-the-badge&logo=cplusplus&logoColor=white)
![OOP](https://img.shields.io/badge/OOP-6A5ACD?style=for-the-badge)
![Team Project](https://img.shields.io/badge/Team_Project-2E8B57?style=for-the-badge)

</div>

## 📌 About

A team project that applies programming fundamentals and OOP to a banking scenario with three roles: **Client**, **Employee** and **Admin**. Data is stored in text files. The team of four was led by **Kirollos Remon**.

## ✨ Features

| Role | What they can do |
|------|------------------|
| **Client** | View account info, check balance, deposit, withdraw, transfer money, change password |
| **Employee** | Add, list, search and edit clients, view own info, change password |
| **Admin** | Add, list, search and edit employees, view own info, change password |

## 🧱 OOP Design

```mermaid
classDiagram
    Person <|-- Client
    Person <|-- Employee
    Employee <|-- Admin
    DataSourceInterface <|-- FileManager
```

## 🚀 How to Run

Requires Windows and a C++ compiler such as g++ (MinGW). Run these from the project root folder, so the program can find `data/`:

```bash
g++ -std=c++17 src/*.cpp -o bank
.\bank.exe
```

| Role | ID | Password |
|------|----|----------|
| Client | 1 | 11223300 |
| Employee | 101 | 11221100 |
| Admin | 222 | 12345600 |

## 📁 Project Structure

```
.
├── src/
│   ├── BankSystem.cpp          # Entry point
│   ├── Person.h                # Base class
│   ├── Client.h / .cpp
│   ├── Employee.h / .cpp
│   ├── Admin.h / .cpp
│   ├── Manager.h               # Menus, login and screens
│   ├── Validation.h            # Input rules
│   ├── Parser.h                # Turns file lines into objects
│   ├── FilesHelper.h           # Reading and writing files
│   ├── DataSourceInterface.h
│   └── FileManager.h
└── data/                       # Sample records
```

## ✅ Validation Rules

- **Name:** 3 to 20 characters, letters and spaces only
- **Password:** 8 to 20 characters
- **Client balance:** at least 1500
- **Employee salary:** at least 5000

## 🧠 Concepts Applied

| Concept | Where |
|---------|-------|
| **Encapsulation** | Private and protected data with setters and getters |
| **Inheritance** | `Person` → `Client` / `Employee` → `Admin` |
| **Polymorphism** | Virtual `display()` and `dynamic_cast` for password changes |
| **Abstraction** | `DataSourceInterface` with pure virtual functions |
| **File handling** | Reading and writing records with `fstream` |
| **STL** | `vector`, `string`, `stringstream` |

## 👥 Team Members

- **Kirollos Remon** (Team Leader)
- **Mahmoud Abdelrhman**
- **Mohamed Amr Mohamed**
- **Gana Ayman**
