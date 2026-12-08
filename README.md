# 📚 University Thesis Submission Tracker

![C++](https://img.shields.io/badge/Language-C%2B%2B-blue.svg)
![Visual Studio](https://img.shields.io/badge/IDE-Visual%20Studio-purple.svg)
![Course](https://img.shields.io/badge/Course-CS212%20Data%20Structures-green.svg)

| | |
|---|---|
| **Course** | CS212 - Data Structures (Idea 101) |
| **University** | Misr University for Science and Technology (MUST) |
| **Section** | 7170 |

---

## 📖 About the Project

A **C++ console application** for managing university thesis submissions.
Users can **add, search, update, delete, undo revisions, and review** thesis submissions, all built on data structures that work together.

---

## 🧱 Data Structures Used

| Data Structure | Purpose |
|---|---|
| **Linked List** | Stores thesis records dynamically and supports traversal, insertion, search, update, and deletion. |
| **Binary Search Tree (BST)** | Fast lookup by unique thesis ID, with **Inorder** and **Preorder** traversals. |
| **Queue (FIFO)** | Keeps theses awaiting review in first-in, first-out order. |
| **Stack (LIFO)** | Saves revision history so recent changes can be undone. |
| **Linear Search** | Searches for theses one by one by student name. |

---

## 📁 Project Files

```
University-Thesis-Submission-Tracker/
├── main.cpp              # Program entry point and menu
├── Thesis.h              # Thesis record structure
├── LinkedList.h          # Linked List implementation
├── Bst.h                 # Binary Search Tree implementation
├── Queue.h               # Review Queue implementation
├── Stack.h               # Revision history (Undo) Stack
├── Search.h              # Linear Search by student name
├── Report.pdf            # Full project report
├── Screenshots.pdf       # Execution and testing screenshots
├── test_cases.md         # 30 documented test cases
└── README.md             # Project documentation
```

---

## ▶️ How to Run the Program

1. **Download or clone** the project from GitHub:
   ```bash
   git clone https://github.com/<your-username>/University-Thesis-Submission-Tracker.git
   ```
2. **Open** the C++ project in **Visual Studio**.
3. **Build** the solution.
4. **Run** the program.
5. **Follow** the on-screen instructions.

---

## 🖼️ Screenshots

[`Screenshots.pdf`](Screenshots.pdf) has screenshots of the program running and of its features being tested.

---

## 📄 Project Report

[`Project_report.pdf`](Project_report.pdf) covers:

- Problem definition
- Objectives
- Data structures
- System features
- Implementation
- Testing
- Complexity analysis
- Team contributions
- Conclusion

---

## ✅ Test Cases

[`test_cases.md`](test_cases.md) documents **30 test cases** covering:

- Normal operations
- Empty structures
- Boundary and single-item cases
- Invalid inputs
- End-to-end integration

---

## 👥 Team Members

| Name | Student ID |
|---|---|
| Riham Ali | 200082613 |
| Marwan Ahmed | 200082394 |
| Youssef Adel | 200077038 |
| Mirna Maher | 200077081 |
| Abdelrahman Mohamed | 200068484 |
