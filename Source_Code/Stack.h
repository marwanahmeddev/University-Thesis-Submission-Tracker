#pragma once
#include <iostream>
#include <string>
using namespace std;

struct Revision {
    string thesisID;
    string oldTitle;
    string oldStatus;
    string oldDate;
    string note;
    string date;
    bool fromReview;
};

class RevisionStack {
private:
    struct Node {
        Revision data;
        Node* next;
        Node(Revision r) {
            data = r;
            next = nullptr;
        }
    };

    Node* top;
    int count;

public:
    RevisionStack() {
        top = nullptr;
        count = 0;
    }

    ~RevisionStack() {
        Revision temp;
        while (pop(temp)) {}
    }

    bool isEmpty() const {
        return top == nullptr;
    }

    int size() const {
        return count;
    }

    void push(Revision r) {
        Node* newNode = new Node(r);
        newNode->next = top;
        top = newNode;
        count++;
    }

    bool pop(Revision& removed) {
        if (isEmpty()) return false;
        Node* old = top;
        removed = old->data;
        top = top->next;
        delete old;
        count--;
        return true;
    }

    bool peek(Revision& latest) const {
        if (isEmpty()) return false;
        latest = top->data;
        return true;
    }

    void display() const {
        if (isEmpty()) {
            cout << "No revisions yet.\n";
            return;
        }
        Node* p = top;
        while (p != nullptr) {
            cout << "Thesis ID: " << p->data.thesisID
                << " | Date: " << p->data.date
                << " | Note: " << p->data.note << "\n";
            p = p->next;
        }
        cout << "Total Revisions: " << count << "\n";
    }
};
