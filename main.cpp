#include <iostream>
#include <string>
#include <limits>
#include "Thesis.h"
#include "LinkedList.h"
#include "Bst.h"
#include "Queue.h"
#include "Stack.h"
#include "Search.h"

using namespace std;

int getSafeInt() {
    int choice;
    while (!(cin >> choice)) {
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
        cout << "Invalid input! Enter a number: ";
    }
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    return choice;
}

void printThesis(const Thesis& t) {
    cout << "ID: " << t.id << " | Title: " << t.title
        << " | Student: " << t.studentName
        << " | Supervisor: " << t.supervisor
        << " | Status: " << t.status
        << " | Date: " << t.date << "\n";
}

void loadSampleData(LinkedList& list, ThesisBST& bst, ThesisQueue& queue) {
    Thesis samples[3] = {
        { "TH102", "Machine Learning in Healthcare", "Marwan Ali", "Dr. Ahmed", "Pending Review", "2026-11-10" },
        { "TH101", "Cloud Security Architecture", "Youssef Adel", "Dr. Mona", "Pending Review", "2026-11-12" },
        { "TH103", "Autonomous Drone Navigation", "Abdelrahman Saad", "Dr. Tarek", "Pending Review", "2026-11-15" }
    };
    for (int i = 0; i < 3; i++) {
        if (list.insert(samples[i])) {
            bst.insert(samples[i]);
            queue.enqueue(samples[i]);
        }
    }
    cout << "3 sample theses loaded into Linked List, BST, and Queue!\n";
}

int main() {
    LinkedList thesisList;
    ThesisBST thesisBST;
    ThesisQueue reviewQueue;
    RevisionStack revisionHistory;

    int choice;
    do {
        cout << "\n=============================================\n";
        cout << "   UNIVERSITY THESIS SUBMISSION TRACKER\n";
        cout << "=============================================\n";
        cout << "1.  Submit New Thesis (Insert to List, BST & Queue)\n";
        cout << "2.  Search Thesis by ID (Fast BST Lookup)\n";
        cout << "3.  Search Thesis by Student Name (Linear Search)\n";
        cout << "4.  Process Next Thesis in Review Queue (Dequeue)\n";
        cout << "5.  Update Thesis & Record Revision (Push to Stack)\n";
        cout << "6.  Undo Last Revision (Pop from Stack)\n";
        cout << "7.  Delete Thesis (Remove from List, BST & Queue)\n";
        cout << "8.  Display All Theses (Linked List Traversal)\n";
        cout << "9.  Display Theses Sorted by ID (BST Inorder & Preorder)\n";
        cout << "10. View Review Queue & Front Item\n";
        cout << "11. View Revision History Stack & Latest Revision\n";
        cout << "12. Load Sample Data (For Quick Demo)\n";
        cout << "0.  Exit\n";
        cout << "Enter choice: ";
        choice = getSafeInt();

        if (choice == 1) {
            Thesis t;
            cout << "Enter Thesis ID (e.g., TH104): "; getline(cin, t.id);
            if (t.id.empty()) { cout << "ID cannot be empty!\n"; continue; }
            if (thesisList.search(t.id) != nullptr) {
                cout << "Error: Thesis ID already exists!\n";
                continue;
            }
            cout << "Enter Title: "; getline(cin, t.title);
            cout << "Enter Student Name: "; getline(cin, t.studentName);
            cout << "Enter Supervisor Name: "; getline(cin, t.supervisor);
            cout << "Enter Submission Date (YYYY-MM-DD): "; getline(cin, t.date);
            t.status = "Pending Review";

            thesisList.insert(t);
            thesisBST.insert(t);
            reviewQueue.enqueue(t);

        }
        else if (choice == 2) {
            string id;
            cout << "Enter Thesis ID to search in BST: "; getline(cin, id);
            Thesis* found = thesisBST.search(id);
            if (found != nullptr) {
                cout << "Found in BST -> ";
                printThesis(*found);
            }
            else {
                cout << "Thesis ID not found.\n";
            }

        }
        else if (choice == 3) {
            if (thesisList.isEmpty()) { cout << "No theses available.\n"; continue; }
            string name;
            cout << "Enter Student Name: "; getline(cin, name);
            Thesis arr[100];
            int n = thesisList.toArray(arr, 100);
            linearSearchByStudent(arr, n, name);

        }
        else if (choice == 4) {
            Thesis current;
            if (reviewQueue.dequeue(current)) {
                cout << "Now Reviewing -> ";
                printThesis(current);
                cout << "Enter Review Decision (Approved / Needs Revision): ";
                string decision;
                getline(cin, decision);

                Revision rev{ current.id, current.title, current.status, "Review decision: " + decision, current.date };
                revisionHistory.push(rev);

                current.status = decision;
                thesisList.update(current.id, current);
                thesisBST.update(current.id, current);
            }

        }
        else if (choice == 5) {
            string id;
            cout << "Enter Thesis ID to update: "; getline(cin, id);
            Thesis* existing = thesisList.search(id);
            if (existing == nullptr) {
                cout << "Thesis not found!\n";
                continue;
            }

            Revision rev;
            rev.thesisID = existing->id;
            rev.oldTitle = existing->title;
            rev.oldStatus = existing->status;
            cout << "Enter Revision Note: "; getline(cin, rev.note);
            cout << "Enter Revision Date: "; getline(cin, rev.date);
            revisionHistory.push(rev);

            Thesis updated = *existing;
            cout << "Enter New Title: "; getline(cin, updated.title);
            cout << "Enter New Status: "; getline(cin, updated.status);
            updated.date = rev.date;

            thesisList.update(id, updated);
            thesisBST.update(id, updated);
            reviewQueue.updateInQueue(id, updated);
            cout << "Revision pushed to Stack and all structures synchronized!\n";

        }
        else if (choice == 6) {
            Revision lastRev;
            if (!revisionHistory.pop(lastRev)) {
                cout << "Revision Stack is empty! Nothing to undo.\n";
                continue;
            }
            Thesis* existing = thesisList.search(lastRev.thesisID);
            if (existing != nullptr) {
                Thesis restored = *existing;
                restored.title = lastRev.oldTitle;
                restored.status = lastRev.oldStatus;
                thesisList.update(restored.id, restored);
                thesisBST.update(restored.id, restored);
                reviewQueue.updateInQueue(restored.id, restored);
                cout << "Undid last revision for Thesis " << restored.id << "!\n";
            }
            else {
                cout << "Popped revision record, but thesis was already deleted.\n";
            }

        }
        else if (choice == 7) {
            string id;
            cout << "Enter Thesis ID to delete: "; getline(cin, id);
            if (thesisList.remove(id)) {
                thesisBST.remove(id);
                reviewQueue.removeById(id);
                cout << "Removed from Linked List, BST, and Queue.\n";
            }

        }
        else if (choice == 8) {
            thesisList.displayAll();

        }
        else if (choice == 9) {
            thesisBST.displayInorder();
            thesisBST.displayPreorder();

        }
        else if (choice == 10) {
            Thesis* f = reviewQueue.front();
            if (f != nullptr) cout << "Next in Queue (Front): " << f->id << " - " << f->title << "\n";
            reviewQueue.displayQueue();

        }
        else if (choice == 11) {
            Revision topRev;
            if (revisionHistory.peek(topRev)) {
                cout << "Latest Revision (Top): ID " << topRev.thesisID << " | Note: " << topRev.note << "\n";
            }
            revisionHistory.display();

        }
        else if (choice == 12) {
            loadSampleData(thesisList, thesisBST, reviewQueue);

        }
        else if (choice == 0) {
            cout << "Exiting safely. Goodbye!\n";
        }
        else {
            cout << "Invalid menu option!\n";
        }

    } while (choice != 0);

    return 0;
}