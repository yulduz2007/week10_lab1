#include<iostream>
using namespace std;
void minArr(int a[], int size) {
    int minAll= a[0];
    for(int i=1; i<size; i++) {
        if(a[i] < minAll) {
            minAll = a[i];
        }
    }
    cout<<"Minimum number array is: "<<minAll<<endl;
}
int main() {
    int num_vars;
    cout<<"Enter number of variables: "<<endl;
    cin>>num_vars;
    int arr[num_vars];
    cout<<"Enter array values: "<<endl;
    for(int i=0; i<num_vars; i++) {
        cin>>arr[i];
    }
    minArr(arr, num_vars);
    return 0;
}
