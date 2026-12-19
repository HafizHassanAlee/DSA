#include<iostream>
using namespace std;

int swap(int* a, int* b){

    cout<<"Enter the First Number : ";
    cin>>*a;
    cout<<"Enter the Second Number : ";
    cin>>*b;

    return 0;
}





int main(){

    int num1 = 50, num2=100;
    int *ptr1 = &num1;
    int *ptr2 = &num2;

    cout<<"Value of num1 : "<<num1<<endl;
    cout<<"Address of num1 : "<<&num1<<endl;    

    cout<<"Value of num2 : "<<num2<<endl;
    cout<<"Address of num2 : "<<&num2<<endl;

    cout<<"Value of ptr1 : "<<ptr1<<endl;
    cout<<"Value of ptr2 : "<<ptr2<<endl;   

    *ptr1 = 200;
    *ptr2 = 400;

    swap(ptr1, ptr2);

    cout<<"Value of num1 : "<<num1<<endl;
    cout<<"Value of num2 : "<<num2<<endl;

    return 0;
}