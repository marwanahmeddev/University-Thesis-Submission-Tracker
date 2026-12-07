#pragma once
#include <iostream>
#include <string>
#include "Thesis.h"
using namespace std;

class ThesisBST {
private:
    struct Node {
        Thesis data;
        Node* left;
        Node* right;
        Node(Thesis t) : data(t), left(nullptr), right(nullptr) {}
    };

    Node* root;
    int count;

    Node* insertRec(Node* node, const Thesis& t, bool& inserted) {
        if (node == nullptr) {
            inserted = true;
            count++;
            return new Node(t);
        }
        if (t.id < node->data.id)
            node->left = insertRec(node->left, t, inserted);
        else if (t.id > node->data.id)
            node->right = insertRec(node->right, t, inserted);
        else
            inserted = false;
        return node;
    }

    Node* searchRec(Node* node, const string& id) const {
        if (node == nullptr || node->data.id == id)
            return node;
        if (id < node->data.id)
            return searchRec(node->left, id);
        return searchRec(node->right, id);
    }

    Node* getSuccessor(Node* curr) {
        curr = curr->right;
        while (curr != nullptr && curr->left != nullptr)
            curr = curr->left;
        return curr;
    }

    Node* deleteRec(Node* node, const string& id, bool& deleted) {
        if (node == nullptr) return nullptr;

        if (id < node->data.id)
            node->left = deleteRec(node->left, id, deleted);
        else if (id > node->data.id)
            node->right = deleteRec(node->right, id, deleted);
        else {
            deleted = true;
            if (node->left == nullptr) {
                Node* temp = node->right;
                delete node;
                count--;
                return temp;
            }
            if (node->right == nullptr) {
                Node* temp = node->left;
                delete node;
                count--;
                return temp;
            }
            Node* succ = getSuccessor(node);
            node->data = succ->data;
            bool dummy = false;
            node->right = deleteRec(node->right, succ->data.id, dummy);
        }
        return node;
    }

    void inorderRec(Node* node) const {
        if (node == nullptr) return;
        inorderRec(node->left);
        cout << "ID: " << node->data.id
            << " | Title: " << node->data.title
            << " | Student: " << node->data.studentName
            << " | Status: " << node->data.status << "\n";
        inorderRec(node->right);
    }

    void preorderRec(Node* node) const {
        if (node == nullptr) return;
        cout << "ID: " << node->data.id
            << " | Title: " << node->data.title
            << " | Student: " << node->data.studentName
            << " | Status: " << node->data.status << "\n";
        preorderRec(node->left);
        preorderRec(node->right);
    }

    void clearRec(Node* node) {
        if (node == nullptr) return;
        clearRec(node->left);
        clearRec(node->right);
        delete node;
    }

public:
    ThesisBST() : root(nullptr), count(0) {}
    ~ThesisBST() { clear(); }

    bool isEmpty() const { return root == nullptr; }
    int size() const { return count; }

    bool insert(const Thesis& t) {
        bool inserted = false;
        root = insertRec(root, t, inserted);
        if (!inserted)
            cout << "BST Error: Duplicate Thesis ID (" << t.id << ").\n";
        return inserted;
    }

    Thesis* search(const string& id) {
        Node* res = searchRec(root, id);
        return (res != nullptr) ? &(res->data) : nullptr;
    }

    bool update(const string& id, const Thesis& updated) {
        Thesis* found = search(id);
        if (found == nullptr) return false;
        *found = updated;
        return true;
    }

    bool remove(const string& id) {
        bool deleted = false;
        root = deleteRec(root, id, deleted);
        return deleted;
    }

    void displayInorder() const {
        if (isEmpty()) { cout << "BST is empty.\n"; return; }
        cout << "\n===== BST INORDER TRAVERSAL (Sorted by ID) =====\n";
        inorderRec(root);
    }

    void displayPreorder() const {
        if (isEmpty()) { cout << "BST is empty.\n"; return; }
        cout << "\n===== BST PREORDER TRAVERSAL =====\n";
        preorderRec(root);
    }

    void clear() {
        clearRec(root);
        root = nullptr;
        count = 0;
    }
};