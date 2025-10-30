#include<iostream>
using namespace std;


int main() {
    int n, target;
    cout << "Enter size of array: ";
    cin >> n;
    int nums[n];
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> nums[i]; }

    cout << "Enter target: ";
    cin >> target;

    for (int i = 0; i < n; i++) {
        for (int j = i + 1; j < n; j++) {
            if (nums[i] + nums[j] == target) {
                cout << "[" << i << "," << j << "]";
                return 0;
            }
        }
    }

    cout << "No solution found.";
    return 0;
}//
// Created by Programming Exam on 10/30/25.
//