#pragma once
#include <iostream>
#include <string>
#include "Thesis.h"
using namespace std;

class LinkedList {
private:
    struct Node {
        Thesis data;
        Node* next;
        Node(Thesis t) : data(t), next(nullptr) {}
    };

    Node* head;
    int count;

public:
    LinkedList() : head(nullptr), count(0) {}
    ~LinkedList() { clear(); }

    bool isEmpty() const { return head == nullptr; }
    int size() const { return count; }

    bool insert(Thesis t) {
        if (search(t.id) != nullptr) {
            cout << "Thesis ID already exists!\n";
            return false;
        }
        Node* newNode = new Node(t);
        if (head == nullptr) {
            head = newNode;
        }
        else {
            Node* temp = head;
            while (temp->next != nullptr) temp = temp->next;
            temp->next = newNode;
        }
        count++;
        cout << "Thesis added successfully!\n";
        return true;
    }

    Thesis* search(string id) {
        Node* temp = head;
        while (temp != nullptr) {
            if (temp->data.id == id) return &(temp->data);
            temp = temp->next;
        }
        return nullptr;
    }

    bool remove(string id) {
        if (head == nullptr) {
            cout << "Linked List is empty!\n";
            return false;
        }
        if (head->data.id == id) {
            Node* temp = head;
            head = head->next;
            delete temp;
            count--;
            cout << "Thesis deleted successfully!\n";
            return true;
        }
        Node* temp = head;
        while (temp->next != nullptr && temp->next->data.id != id) {
            temp = temp->next;
        }
        if (temp->next == nullptr) {
            cout << "Thesis not found!\n";
            return false;
        }
        Node* deletedNode = temp->next;
        temp->next = deletedNode->next;
        delete deletedNode;
        count--;
        cout << "Thesis deleted successfully!\n";
        return true;
    }

    bool update(string id, Thesis updatedThesis) {
        Thesis* found = search(id);
        if (found == nullptr) {
            cout << "Thesis not found!\n";
            return false;
        }
        *found = updatedThesis;
        cout << "Thesis updated successfully!\n";
        return true;
    }

    int toArray(Thesis arr[], int maxSize) const {
        int i = 0;
        Node* temp = head;
        while (temp != nullptr && i < maxSize) {
            arr[i++] = temp->data;
            temp = temp->next;
        }
        return i;
    }

    void displayAll() const {
        if (isEmpty()) {
            cout << "No theses available!\n";
            return;
        }
        Node* temp = head;
        cout << "\n===== ALL THESES (LINKED LIST) =====\n";
        while (temp != nullptr) {
            cout << "ID: " << temp->data.id << "\n"
                << "Title: " << temp->data.title << "\n"
                << "Student: " << temp->data.studentName << "\n"
                << "Supervisor: " << temp->data.supervisor << "\n"
                << "Status: " << temp->data.status << "\n"
                << "Date: " << temp->data.date << "\n"
                << "----------------------\n";
            temp = temp->next;
        }
        cout << "Total Theses: " << count << "\n";
    }

    void clear() {
        Node* temp;
        while (head != nullptr) {
            temp = head;
            head = head->next;
            delete temp;
        }
        count = 0;
    }
};