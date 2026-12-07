# Test Cases – University Thesis Submission Tracker (Project 101)

**Course:** CS212 – Data Structures

**How we tested:** We ran the program and typed the inputs in the "Steps / Input" column, one by one.
Then we wrote what the program printed in the "Actual Output" column.

**Sample data (menu option 12)** loads these 3 theses:

| ID    | Title                          | Student          | Supervisor |
|-------|--------------------------------|------------------|------------|
| TH102 | Machine Learning in Healthcare | Marwan Ali       | Dr. Ahmed  |
| TH101 | Cloud Security Architecture    | Youssef Adel     | Dr. Mona   |
| TH103 | Autonomous Drone Navigation    | Abdelrahman Saad | Dr. Tarek  |

> Note: "Load sample data" means choosing option **12** first.

---

## 1) Normal Operation Tests

| No. | What we test | Steps / Input | Expected Output | Actual Output | Result |
|-----|--------------|---------------|-----------------|---------------|--------|
| TC01 | Load sample data and show all theses (Linked List traversal) | 12 → 8 | 3 theses are shown and "Total Theses: 3" | Showed TH102, TH101, TH103 and "Total Theses: 3" | ✅ Pass |
| TC02 | Add a new thesis (insert into List, BST and Queue) | 1 → TH104 → Data Mining for Education → Omar Khaled → Dr. Ahmed → 2026-11-20, then 2 → TH104 | "Thesis added successfully!" and "Thesis added to review Queue!", then the BST search finds TH104 | Both messages printed. BST search: "Found in BST -> ID: TH104 … Status: Pending Review" | ✅ Pass |
| TC03 | Search a thesis by ID (BST search) | Load sample data → 2 → TH101 | Shows the details of TH101 | "Found in BST -> ID: TH101 \| Title: Cloud Security Architecture …" | ✅ Pass |
| TC04 | Search by student name (Linear Search) | Load sample data → 3 → Marwan Ali | Shows the thesis of Marwan Ali | "Found -> ID: TH102 \| Title: Machine Learning in Healthcare …" | ✅ Pass |
| TC05 | Process the next thesis in the Queue (FIFO) | Load sample data → 4 → Approved → 10 | The first thesis added (TH102) is reviewed first. The queue then has 2 theses and TH101 is at the front | "Now Reviewing -> ID: TH102 …", "Next in Queue (Front): TH101", "Total Waiting: 2" | ✅ Pass |
| TC06 | Update a thesis and save a revision (Stack push) | Load sample data → 5 → TH101 → Changed title → 2026-11-25 → Cloud Security v2 → Needs Revision → 11 → 8 | The revision is on top of the stack. The new title and status show in the list | "Latest Revision (Top): ID TH101 \| Note: Changed title". The list shows "Title: Cloud Security v2", "Status: Needs Revision" | ✅ Pass |
| TC07 | Undo the last revision (Stack pop) | Same as TC06 (without 11 and 8) → 6 → 2 → TH101 | The old title, status **and date** come back (Cloud Security Architecture, Pending Review, 2026-11-12) | "Undid last revision for Thesis TH101!" Title and status came back, **but the date stayed 2026-11-25** | ⚠️ Partial Pass |
| TC08 | Delete a thesis from all structures | Load sample data → 7 → TH103 → 8 → 9 → 10 | TH103 is removed from the List, the BST and the Queue | "Removed from Linked List, BST, and Queue." List: 2 theses. BST: TH101, TH102. Queue: "Total Waiting: 2" | ✅ Pass |
| TC09 | BST traversals (Inorder and Preorder) | Load sample data → 9 | Inorder is sorted by ID: TH101, TH102, TH103. Preorder starts at the root: TH102, TH101, TH103 | Inorder: TH101, TH102, TH103. Preorder: TH102, TH101, TH103 | ✅ Pass |

---

## 2) Empty Structure Tests (no data yet)

All of these start with an empty program (we did **not** choose option 12).

| No. | What we test | Steps / Input | Expected Output | Actual Output | Result |
|-----|--------------|---------------|-----------------|---------------|--------|
| TC10 | Show all theses when the list is empty | 8 | A clear message, and no crash | "No theses available!" | ✅ Pass |
| TC11 | Dequeue when the queue is empty | 4 | A clear message, and no crash | "Queue is empty! No theses to process." | ✅ Pass |
| TC12 | Undo (pop) when the stack is empty | 6 | A clear message, and no crash | "Revision Stack is empty! Nothing to undo." | ✅ Pass |
| TC13 | Search the BST when it is empty | 2 → TH101 | A "not found" message | "Thesis ID not found." | ✅ Pass |
| TC14 | Delete when the list is empty | 7 → TH101 | A clear message | "Linked List is empty!" | ✅ Pass |
| TC15 | Search by student name when there is no data | 3 | A clear message | "No theses available." | ✅ Pass |
| TC16 | View the queue, the stack and the BST when they are empty | 10 → 11 → 9 | Messages saying each one is empty | "No theses waiting for review!", "No revisions yet.", "BST is empty." | ✅ Pass |

---

## 3) Boundary and Single Item Tests

| No. | What we test | Steps / Input | Expected Output | Actual Output | Result |
|-----|--------------|---------------|-----------------|---------------|--------|
| TC17 | Maximum array capacity (the search array holds 100 theses) | Add 101 theses (T001 … T101, students Student1 … Student101) → 3 → Student101 → 3 → Student100 | Student101 is found, or the program warns that only 100 theses can be searched | Student100 was found, but Student101 gave **"No thesis found for student: Student101"** even though the thesis exists | ❌ Fail |
| TC18 | Only one thesis (BST root only, list head only) | 1 → TH200 → Single Thesis → Ali → Dr. X → 2026-12-01 → 9 → 7 → TH200 → 8 → 10 | Traversals show the 1 thesis. After deleting it, everything is empty | Both traversals showed TH200. After the delete: "No theses available!" and "No theses waiting for review!" | ✅ Pass |
| TC19 | Delete the BST root, which has 2 children | Load sample data → 7 → TH102 → 9 | TH102 is removed and the tree is still sorted (TH101, TH103) | Inorder: TH101, TH103. Preorder: TH103, TH101 (TH103 became the new root) | ✅ Pass |
| TC20 | The stack is LIFO (last in, first out) | Load sample data → 5 (TH101, "first change") → 5 (TH103, "second change") → 11 → 6 → 11 | The top is "second change". After the undo, the top is "first change" | Before: "Latest Revision (Top): ID TH103 \| Note: second change". After: "Latest Revision (Top): ID TH101 \| Note: first change" | ✅ Pass |

---

## 4) Invalid Data Tests

| No. | What we test | Steps / Input | Expected Output | Actual Output | Result |
|-----|--------------|---------------|-----------------|---------------|--------|
| TC21 | Letters instead of a number in the menu | abc | An error message, and the program asks again (no crash) | "Invalid input! Enter a number:" | ✅ Pass |
| TC22 | Menu number that does not exist | 99 | An error message, and the menu shows again | "Invalid menu option!" | ✅ Pass |
| TC23 | Duplicate thesis ID | Load sample data → 1 → TH101 | The ID is refused | "Error: Thesis ID already exists!" | ✅ Pass |
| TC24 | Empty thesis ID | 1 → (press Enter only) | The ID is refused | "ID cannot be empty!" | ✅ Pass |
| TC25 | Search for an ID that does not exist | Load sample data → 2 → TH999 | A "not found" message | "Thesis ID not found." | ✅ Pass |
| TC26 | Delete an ID that does not exist | Load sample data → 7 → TH999 | A "not found" message | "Thesis not found!" | ✅ Pass |
| TC27 | Update an ID that does not exist | Load sample data → 5 → TH999 | A "not found" message | "Thesis not found!" | ✅ Pass |
| TC28 | Search for a student who does not exist | Load sample data → 3 → Ahmed Hassan | A "not found" message | "No thesis found for student: Ahmed Hassan" | ✅ Pass |
| TC29 | Load the sample data twice | 12 → 12 → 8 | The duplicates are refused and the list still has only 3 theses | The duplicates were refused ("Thesis ID already exists!" ×3) and the list has 3 theses, **but it still printed "3 sample theses loaded…" the second time** | ⚠️ Partial Pass |

---

## 5) Integration Test (one thesis through all the structures)

| No. | What we test | Steps / Input | Expected Output | Actual Output | Result |
|-----|--------------|---------------|-----------------|---------------|--------|
| TC30 | Follow thesis TH104 from start to end | 1 → TH104 (add) → 8 → 2 → TH104 → 10 → 4 → Approved → 2 → TH104 → 11 → 6 → 2 → TH104 → 7 → TH104 → 8 | **Add:** in the List, BST and Queue. **Review:** removed from the Queue, status = Approved in the List and BST, revision saved in the Stack. **Undo:** status back to Pending Review. **Delete:** removed everywhere | **Add:** List "Total Theses: 1", BST found it, Queue "Total Waiting: 1". **Review:** BST shows "Status: Approved", Stack top = "Review decision: Approved". **Undo:** BST shows "Status: Pending Review". **Delete:** "No theses available!" | ✅ Pass |

---

## 6) Problems Found During Testing

| Test | Problem | Why it happens (in the code) | Simple fix |
|------|---------|------------------------------|------------|
| TC07 | Undo does not bring the old date back | `Revision` saves the old title and old status only. In `main.cpp` option 5, `updated.date = rev.date;` changes the date, and undo never restores it | Add `oldDate` to `struct Revision` in `Stack.h`, save it in option 5, and restore it in option 6 |
| TC17 | Thesis number 101 and later cannot be found by student name | In option 3, `Thesis arr[100];` holds only 100 theses, and `toArray` stops at 100 without saying anything | Print a warning when the list has more than 100 theses, or search the linked list directly |
| TC29 | Loading the sample data twice still says "3 sample theses loaded" | `loadSampleData` always prints this message, even when nothing was added | Count how many theses were added and print that number |

**Summary:** 30 tests. 27 Pass ✅, 2 Partial Pass ⚠️, 1 Fail ❌.
