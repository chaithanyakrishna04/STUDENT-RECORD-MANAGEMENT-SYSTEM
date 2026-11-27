# Student Record Management System

## Overview

The Student Record Management System is a menu-driven application developed in C using the **Singly Linked List** data structure.

It is designed to manage student information efficiently through various operations such as adding, displaying, deleting, modifying, sorting, and reversing student records.

The project also uses file handling to store student information permanently and retrieve the saved records whenever the program is executed.

## Features

- **Add Student:** Add new student records with automatically assigned unique roll numbers.
- **Display Records:** Display all available student details.
- **Delete Student:** Delete a student using their roll number or name.
- **Modify Student:** Modify student details by searching using roll number, name, or percentage.
- **Sort Records:** Sort students alphabetically by name or by percentage in descending order.
- **Reverse Records:** Reverse the linked list.
- **Delete All:** Delete all student records and free allocated memory.
- **Count Records:** Find the total number of students.
- **Save Records:** Store student details in a file named `student.dat`.
- **Load Records:** Automatically retrieve previously saved records when the program starts.

## Concepts Used

- C Programming
- Structures and Pointers
- Singly Linked Lists
- Dynamic Memory Allocation
- File Handling
- Functions and Modular Programming
- Searching and Sorting Algorithms
- Memory Management

## Technologies

- **Language:** C
- **Compiler:** GCC
- **Operating System:** Linux / Ubuntu

## Project Structure

```text
Student-Record-Management/
│
├── student.h
├── main.c
├── stu_add.c
├── stu_show.c
├── stu_del.c
├── stu_mod.c
├── stu_sort.c
├── stu_reverse.c
├── stu_deleteAll.c
├── stu_save.c
├── stu_load.c
└── README.md
```

## Compilation and Execution

**1. Clone the repository**

```bash
git clone <repository-url>
```

**2. Navigate to the project directory**

```bash
cd STUDENT-RECORD-MANAGEMENT-SYSTEM
```

**3. Compile the program**

```bash
gcc *.c -o student
```

**4. Execute the program**

```bash
./student
```

## Data Storage

Student records are stored in `student.dat` using file handling.

- Previously saved records are loaded automatically at program startup.
- Records can be saved through the Save option.
- The application supports persistent storage of student information.

## Learning Outcomes

This project provides practical experience in implementing linked lists, handling dynamic memory allocation, manipulating pointers, performing record operations, and managing files using C.

It also demonstrates the importance of modular programming and efficient memory management.

---

**Project:** C Programming Mini Project  
**Topic:** Student Record Management System  
**Language:** C
