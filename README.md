# 🎓 Campus Placement Shortlisting Engine

A C++ based OOP project that automates the student placement shortlisting process based on academic performance, technical skills, and company eligibility criteria.

## 🚀 Features
- Add and display student records.
- Add companies and define eligibility criteria.
- Check student eligibility based on CGPA, backlogs, and skill score.
- Calculate weighted performance scores.
- Rank eligible students using Bubble Sort.
- Prevent duplicate student roll numbers.
- Handle invalid data using exception handling.
- Save shortlisted results using file handling.

## 🛠️ Technologies Used
- C++
- Object-Oriented Programming (OOP)
- GCC Compiler
- Visual Studio Code

## 📚 OOP Concepts
- Classes and Objects
- Encapsulation
- Constructors
- Operator Overloading
- Friend Functions
- Exception Handling
- File Handling
- Array of Objects

## 📊 Weighted Score Formula

`Weighted Score = (CGPA × 10 × 0.6) + (Skill Score × 0.4)`

## 📁 Project Structure

```text
CampusPlacementEngine/
├── main.cpp
├── Student.h
├── Student.cpp
├── Company.h
├── Company.cpp
├── PlacementEngine.h
├── PlacementEngine.cpp
├── shortlist.txt
└── README.md
```

## ▶️ How to Run

Compile:

```bash
g++ main.cpp Student.cpp Company.cpp PlacementEngine.cpp -o placement
```

Run on Windows:

```bash
.\placement.exe
```

## 👨‍💻 Author

**Sahil Prajapati**

---

*Developed as an academic OOPS project using C++.*