#include<iostream>
using namespace std;
int main(){
    int n;
    cout<<"Enter the Number of Characters of your name: ";
    cin>>n;

    char name[n]={};
    char x;
    for(int i=0;i<n;i++){
        cout<<"Enter the "<<i+1<<" character of your name: ";
        cin>>x;
        name[i]=x;
    }
    cout<<"Your name is: ";
    for(int i=0;i<n;i++){
        cout<<name[i];
    }
    return 0;
}