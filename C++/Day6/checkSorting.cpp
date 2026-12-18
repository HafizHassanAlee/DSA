#include<iostream>
using namespace std;

int main(){

    int arr[7] = {1, 2, 2, 3, 3, 4, 3}; 
    int n = sizeof(arr) / sizeof(arr[0]);
    bool isSorted=true;

    for(int i=0;i<n-1;i++){
        if(arr[i]<arr[i+1] || arr[i]==arr[i+1]){
            continue;
        } else {
            isSorted=false;
            cout<<"Array is not Sorted";
            break;
        }
    }

    if(isSorted){
        cout<<"Array is Sorted";
    }

    return 0;
}