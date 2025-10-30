#include<iostream>
using namespace std;
float findAvarage(int arr[], int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum+= arr[i];
    }
    return float(sum)/size;
}
int main() {
    int size;
    cout<<"Enter size of array: ";
    cin>>size;
    int arr[size];
    cout<<"Enter array elements: ";
    for (int i = 0; i < size; i++) {
        cin>>arr[i];
    }

    cout << findAvarage(arr, size);
    return 0;
}