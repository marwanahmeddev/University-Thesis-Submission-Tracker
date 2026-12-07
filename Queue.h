#pragma once
#include <iostream>
#include "Thesis.h"
using namespace std;

class ThesisQueue {
private:
    struct Node {
        Thesis data;
        Node* next;
        Node(Thesis t) : data(t), next(nullptr) {}
    };

    Node* frontNode;
    Node* rearNode;
    int count;

public:
    ThesisQueue() : frontNode(nullptr), rearNode(nullptr), count(0) {}
    ~ThesisQueue() { clear(); }

    bool isEmpty() const { return frontNode == nullptr; }
    int size() const { return count; }

    bool enqueue(Thesis t) {
        Node* temp = frontNode;
        while (temp != nullptr) {
            if (temp->data.id == t.id) {
                cout << "Thesis already exists in Queue!\n";
                return false;
            }
            temp = temp->next;
        }

        Node* newNode = new Node(t);
        if (isEmpty()) {
            frontNode = rearNode = newNode;
        }
        else {
            rearNode->next = newNode;
            rearNode = newNode;
        }
        count++;
        cout << "Thesis added to review Queue!\n";
        return true;
    }

    bool dequeue(Thesis& processedThesis) {
        if (isEmpty()) {
            cout << "Queue is empty! No theses to process.\n";
            return false;
        }
        Node* temp = frontNode;
        processedThesis = temp->data;
        frontNode = frontNode->next;
        if (frontNode == nullptr) rearNode = nullptr;
        delete temp;
        count--;
        return true;
    }

    Thesis* front() {
        return isEmpty() ? nullptr : &(frontNode->data);
    }

    bool updateInQueue(const string& id, const Thesis& updated) {
        Node* temp = frontNode;
        while (temp != nullptr) {
            if (temp->data.id == id) {
                temp->data = updated;
                return true;
            }
            temp = temp->next;
        }
        return false;
    }

    bool removeById(const string& id) {
        if (isEmpty()) return false;

        if (frontNode->data.id == id) {
            Thesis dummy;
            return dequeue(dummy);
        }

        Node* curr = frontNode;
        while (curr->next != nullptr && curr->next->data.id != id) {
            curr = curr->next;
        }
        if (curr->next == nullptr) return false;

        Node* target = curr->next;
        curr->next = target->next;
        if (target == rearNode) rearNode = curr;
        delete target;
        count--;
        return true;
    }

    void displayQueue() const {
        if (isEmpty()) {
            cout << "No theses waiting for review!\n";
            return;
        }
        Node* temp = frontNode;
        cout << "\n===== THESIS REVIEW QUEUE (FIFO) =====\n";
        while (temp != nullptr) {
            cout << "ID: " << temp->data.id
                << " | Title: " << temp->data.title
                << " | Student: " << temp->data.studentName
                << " | Status: " << temp->data.status << "\n";
            temp = temp->next;
        }
        cout << "Total Waiting: " << count << "\n";
    }

    void clear() {
        while (frontNode != nullptr) {
            Node* temp = frontNode;
            frontNode = frontNode->next;
            delete temp;
        }
        rearNode = nullptr;
        count = 0;
    }
};