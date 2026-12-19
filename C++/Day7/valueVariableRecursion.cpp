#include<iostream>
using namespace std;

int toZero(int a, int sum){
    if(a==0){
        return sum;
    }
    sum*=a;
    cout<<a<<"*"<<1;
    return toZero(a-1, sum);
}

int main(){
    int name;
    cout<<"Enter the First Character of your Name : ";
    cin>>name;

    int n=toZero(name, 1);
    cout<<"\nProduct is : "<<n;
    return 0;
}