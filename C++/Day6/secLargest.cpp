#include<iostream>
using namespace std;
int main(){
    int j, secLargest=0;
    int toCut=0;
    int arr[7] = {10, 20, 30, 40, 50, 60, 70};


    int n=sizeof(arr)/sizeof(arr[0]);

    for(int i=0;i<n;i++){
        if(arr[i]>secLargest){
            secLargest=arr[i];
            toCut=i;
        }
    }

    arr[toCut]=0;
    secLargest=0;

    for(int i=0;i<n;i++){
        if(arr[i]>secLargest){
            secLargest=arr[i];
        }
    }

    cout<<"Second Largest: "<<secLargest;


    return 0;
}