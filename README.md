# Student Management System (C++)

A **command-line based Student Management System** developed in **C++**,  
demonstrating strong usage of **Object-Oriented Programming**, **File Handling**, and **STL**.

This project manages student records efficiently with a clean, professional CLI interface.

---


##  Features

### 🔹 Core Operations
- Add new student records
- Display all students in **table format**
- Search student by roll number
- Update specific student fields (name, department, year, CGPA)
- Delete student records with confirmation

### 🔹 Data Integrity & Safety
- Prevents duplicate roll numbers
- Confirmation before deletion
- Persistent file-based storage

### 🔹 Sorting & Filtering
- Sort students by roll number
- Sort students by CGPA (descending)
- Filter students by department
- Filter students by CGPA threshold

### 🔹 Reports & Analytics
- Export student report to a text file
- Statistics summary:
  - Total students
  - Average CGPA
  - Highest & lowest CGPA

### 🔹 User Experience
- Compact professional menu layout
- Table-formatted output
- “Press Enter to continue” pause for readability


---

## Tech Stack

 **Language:** C++
- **Concepts Used:**
  - Object-Oriented Programming
  - File Handling (`fstream`)
  - STL (`vector`, `algorithm`, `iomanip`)
  - Modular programming (multi-file project)

---

## 📁 Project Structure
├── src/
│ ├── main.cpp
│ ├── Student.h
│ ├── Student.cpp
│ ├── StudentManager.h
│ └── StudentManager.cpp
├── data/
│ └── students.txt
├── .gitignore
└── README.md


---

## How to Compile and Run

### Step 1: Navigate to `src` directory
```bash
cd src
g++ main.cpp Student.cpp StudentManager.cpp -o main
./main

---


Author

Ganesh
B.Tech 2nd year,CSE.IIIT Raichur.
C++ | OOP | Data Structures
