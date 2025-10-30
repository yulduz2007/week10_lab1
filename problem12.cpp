#include<iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter n: ";
    cin >> n;

    int a[n];
    cout << "Enter numbers: ";
    for (int i = 0; i < n; i++) {
        cin >> a[i]; }

    int same = a[0];
    int uniqueIndex = -1;
    for (int i = 0; i < n; i++) {
        if (a[i] != same) {
            uniqueIndex = i + 1;
            break; }
    }
    if (uniqueIndex == -1) {
        same = a[1];
        for (int i = 0; i < n; i++) {
            if (a[i] != same) {
                uniqueIndex = i + 1;
                break; }
        }
    }
    cout << "Index of unique element: " << uniqueIndex << endl;
    return 0;
}//
// Created by Programming Exam on 10/30/25.
//