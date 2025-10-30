#include<iostream>
using namespace std;
int indexOfLargestElement( double array[], int size ) {
    int maxIndex = 0;
    for (int i=1; i<=size; i++) {
        if (array[i] > array[maxIndex]) {
            maxIndex = i;
        }

    }
return maxIndex;
}
int main() {
    const int SIZE = 15;
    double array[SIZE];
    cout<<"Enter 15 array elements: ";
    for (int i=0; i<15; i++) {
        cin>>array[i];
    }
    int largestIndex = indexOfLargestElement(array,15);
    cout<<"Largest element is: "<<largestIndex<<endl;
    return 0;
}