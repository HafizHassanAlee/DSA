#include <iostream>
using namespace std;
int main() {
    int i, sum=0, no=0;
    int number;

    do{
    cout<<"Enter Number (0 to stop):";
    cin>>number;
    if(number==0){
        break;
    }
    no++;
    cout<<"Multiples of "<<number<<" are : ";
    for(i=1;i<=5;i++){
        cout<<i*number<<" ";
    }
    cout<<"\n";
    }while(number!=0);
    cout<<"Numbers Run :"<<no;

    
    return 0;
}