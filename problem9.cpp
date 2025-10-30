#include<iostream>
using namespace std;
void reverseArray (int arr[], int start, int end) {
    while (start < end) {
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}
int main() {
    int size;
        cout<<"Enter the size of the array: ";
        cin>>size;
    int array[size];
    for(int i=0; i<size; i++){
        cin>>array[i];
    }
    reverseArray(array, 0, size-1);
    for(int i=0; i<size; i++){
        cout<<array[i]<<" " ;

    }
        return 0;
}