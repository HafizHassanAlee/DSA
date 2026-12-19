#include<iostream>
using namespace std;

int printFrom0(int a, int b){
    if(a>b){
        return 0;
    }
    cout<<a<<" ";
    printFrom0(a+1, b);
}

int main(){
    int n;
    cout<<"Enter the Last Number to Print from 0 : ";
    cin>>n;

    int result=printFrom0(0,n);
    return 0;
}