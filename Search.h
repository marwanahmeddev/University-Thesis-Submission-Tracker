#pragma once
#include <iostream>
#include <string>
#include "Thesis.h"
using namespace std;

inline void linearSearchByStudent(const Thesis arr[], int n, const string& studentName) {
    bool found = false;
    for (int i = 0; i < n; i++) {
        if (arr[i].studentName == studentName) {
            cout << "Found -> ID: " << arr[i].id
                << " | Title: " << arr[i].title
                << " | Supervisor: " << arr[i].supervisor
                << " | Status: " << arr[i].status
                << " | Date: " << arr[i].date << "\n";
            found = true;
        }
    }
    if (!found) {
        cout << "No thesis found for student: " << studentName << "\n";
    }
}