#include<iostream>
using namespace std;
int main() {
    int num_vars;
    cout<<"Enter Number of Variables"<<endl;
    cin>>num_vars;
    int array[num_vars];
    for(int i=0;i<num_vars;i++) {
        cin>>array[i];
    }
    int temp;
    for(int i=0;i<num_vars-1;i++) {
        for(int j=i+1;j<num_vars;j++) {
            if(array[j]>array[i]) {
                temp=array[i];
                array[i]=array[j];
                array[j]=temp;
            }
        }
    }
    for(int i=0;i<num_vars;i++) {
        cout<<array[i]<<" ";
    }
    return 0;
}