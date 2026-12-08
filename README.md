# University Thesis Submission Tracker

Course: CS212 - Data Structures (Idea 101)
University: Misr University for Science and Technology (MUST)
Section: 7170

## About the Project

This is a C++ console program that manages university thesis submissions.
The user can add, search, update, delete, review theses, and undo the last revision.

## Data Structures Used

- Linked List: stores all the thesis records. Used for insert, search, update, delete and display.
- Binary Search Tree (BST): searches for a thesis by its ID. Also shows the theses with Inorder and Preorder traversal.
- Queue (FIFO): keeps the theses that are waiting for review. The first thesis added is reviewed first.
- Stack (LIFO): saves the revision history so we can undo the last change.
- Linear Search: searches for a thesis by student name.

## Project Files

- main.cpp - the main menu of the program
- Thesis.h - the Thesis struct
- LinkedList.h - Linked List code
- Bst.h - Binary Search Tree code
- Queue.h - Queue code
- Stack.h - Stack code
- Search.h - Linear Search code
- Report.pdf - the project report
- Screenshots.pdf - screenshots of the program running
- test_cases.md - 30 test cases
- README.md - this file

## How to Run the Program

1. Download the project from GitHub.
2. Open Visual Studio and create a new Empty C++ Project.
3. Add main.cpp and all the .h files to the project.
4. Build and run the program.
5. Choose an option from the menu.

You can also compile it with g++:

```
g++ main.cpp -o tracker
./tracker
```

Tip: choose option 12 first to load sample data.

## Screenshots

Screenshots.pdf has screenshots of the program while we were running and testing it.

## Project Report

Report.pdf has the problem definition, objectives, data structures, system features, implementation, testing, complexity analysis, team contributions and conclusion.

## Test Cases

test_cases.md has 30 test cases for:
- normal operations
- empty structures
- boundary and single item cases
- invalid inputs
- integration (one thesis through all the structures)

## Team Members

- Riham Ali - 200082613
- Marwan Ahmed - 200082394
- Youssef Adel - 200077038
- Mirna Maher - 200077081
- Abdelrahman Mohamed - 200068484
