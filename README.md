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

We wrote all of these ourselves. We did not use std::stack, std::queue, std::list or std::map.

## Project Folders

- Source_Code/ - the C++ files
  - main.cpp - the main menu of the program
  - Thesis.h - the Thesis struct
  - LinkedList.h - Linked List code
  - Bst.h - Binary Search Tree code
  - Queue.h - Queue code
  - Stack.h - Stack code
  - Search.h - Linear Search code
- Report/Report.pdf - the project report
- Screenshots/Screenshots.pdf - screenshots of the program running
- Tests/test_cases.pdf - our test cases
- README.md - this file

## How to Run the Program

Using Visual Studio:

1. Download the project from GitHub (Code -> Download ZIP) and extract it.
2. Open Visual Studio and create a new Empty C++ Project.
3. Right click on the project -> Add -> Existing Item, and add all the files in the Source_Code folder.
4. Press Ctrl + F5 to build and run.

Using g++:

```
cd Source_Code
g++ main.cpp -o tracker
./tracker
```

Tip: choose option 12 first to load 3 sample theses.

## Menu

1. Submit New Thesis
2. Search Thesis by ID (BST)
3. Search Thesis by Student Name (Linear Search)
4. Process Next Thesis in Review Queue (Dequeue)
5. Update Thesis (Push to Stack)
6. Undo Last Revision (Pop from Stack)
7. Delete Thesis
8. Display All Theses (Linked List)
9. Display Theses Sorted by ID (BST Inorder and Preorder)
10. View Review Queue
11. View Revision Stack
12. Load Sample Data
0. Exit

## Screenshots

Screenshots/Screenshots.pdf has screenshots of the program while we were running and testing it.

## Project Report

Report/Report.pdf has the problem definition, objectives, data structures, system features, implementation, testing, complexity analysis, team contributions and conclusion. The testing table is in the Appendix at the end of the report.

## Test Cases

Tests/test_cases.pdf has 35 test cases for:
- normal operations
- empty structures
- boundary and single item cases
- invalid inputs
- integration (one thesis through all the structures)

## Limitations

- The data is saved in memory only. When the program closes, the data is lost.
- The search by student name only checks the first 100 theses (the program shows a warning when there are more).
- The BST is not balanced, so if IDs are added in sorted order it becomes slow like a list.

## Team Members

- Riham Ali - 200082613
- Marwan Ahmed - 200082394
- Youssef Adel - 200077038
- Mirna Maher - 200077081
- Abdelrahman Mohamed - 200068484
