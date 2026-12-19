#include<iostream>
using namespace std;

int table(int a, int count){
    if(count>=11){
        return 0;
    }
    cout<<a<<" * "<<count<<" = "<<a*count<<endl;
    return table(a, count+1);
}

int main(){
    int name;
    cout<<"Enter the Number to Print Table for : ";
    cin>>name;
    int count=1;
    int n=table(name, count);
    return 0;
}