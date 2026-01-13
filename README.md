# Student Result Management System (C++)

This project is a **simple Student Result Management System** implemented using **C++** and **Object-Oriented Programming (OOP)** concepts.  
It allows entering marks for a student, calculating the average, and displaying the final **PASS / FAIL** result.

---

## 🎯 Objective

The main objective of this project is to:
- Practice **OOP fundamentals in C++**
- Work with arrays inside a class
- Perform average calculation and result evaluation
- Build a small academic-oriented console application

---

## 🧠 Concepts Used

- Classes and Objects  
- Constructors  
- Arrays in Classes  
- Member Functions  
- Conditional Statements  
- Encapsulation  
- Input/Output Operations (`cin`, `cout`)

---

## 🧾 Program Description

- The **Student** class stores:
  - Student name
  - Marks of 5 subjects
- Marks are entered using a member function
- The average is calculated internally
- The result is decided based on the average:
  - **PASS** → Average ≥ 60
  - **FAIL** → Average < 60

---

## 🧩 Class Structure

### Class: `Student`

**Data Members**
- `string name`
- `int marks[5]`

**Member Functions**
- `void inputMarks()`
- `float average()`
- `void result()`

---

## ▶️ Sample Output

