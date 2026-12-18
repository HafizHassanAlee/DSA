#include<iostream>
using namespace std;
int main(){
    int x;
    cout<<"Enter the Number of Students :";
    cin>>x;
    int array[x]={};
    int n;
    
    for(int i=0;i<x;i++){
        cout<<"Enter Number of Student ID "<<i+1<<": ";
        cin>>n;
        array[i]=n;
    }

    cout<<"STudents Data :"<<endl;
    for(int i=0;i<x;i++){
    cout<<"Students "<<i+1<<" :"<<array[i]<<" ";
    if(array[i]>50){
        cout<<"PASS";
    } else {
        cout<<"FAIL";
    }
    cout<<"\n";
    }

    return 0;
}