### University Thesis Submission Tracker

This is our project for CS212 Data Structures at Misr University for Science and Technology (MUST), section 7170. It is project idea number 101.

### About the Project

This is a C++ console program for university theses. The user can add a thesis, search for it, update it, delete it and review it. The user can also undo the last change.

### Data Structures We Used

We used a Linked List to save all the theses.

We used a Binary Search Tree (BST) to search for a thesis by its ID and to show the theses in order.

We used a Queue for the theses that are waiting for review. The first thesis added is the first one reviewed.

We used a Stack to save the old data of a thesis, so we can undo the last change.

We used Linear Search to find a thesis by the student name.

We wrote all of these ourselves and did not use the ready ones in C++ like std::stack or std::queue.

### Project Files

The code is in the Source_Code folder. The main menu is in main.cpp, and every data structure is in its own file.

The report is Report.pdf in the Report folder. The test cases are in test_cases.pdf in the Tests folder. We did 35 tests. The screenshots of the program are in Screenshots.pdf.

### How to Run the Program

Download the project from GitHub and extract it. Open Visual Studio and make a new empty C++ project. Add all the files from the Source_Code folder to the project, then press Ctrl + F5 to run it.

When the program opens, choose 12 first to add 3 sample theses. Then choose any number from the menu to try it. Choose 0 to exit.

### Limitations

The data is saved in memory only, so it is lost when the program closes.

The search by student name checks only the first 100 theses. If there are more, the program shows a warning.

The BST is not balanced, so it can be slow if the IDs are added in order.

### Team Members

Riham Ali 200082613

Marwan Ahmed 200082394

Youssef Adel 200077038

Mirna Maher 200077081

Abdelrahman Mohamed 200068484
