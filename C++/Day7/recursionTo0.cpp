#include<iostream>
using namespace std;

int toZero(int a, int sum){
    if(a==0){
        return sum;
    }
    cout<<a<<" ";
    sum+=a;
    return toZero(a-1, sum);
}

int main(){
    int name;
    cout<<"Enter the Number to print till 0 : ";
    cin>>name;

    int sum=0;
    int n=toZero(name,sum);
    cout<<"\nSum is : "<<n;
    
    int sum2=toZero(name,0);
    cout<<"\nSum is : "<<sum2;
    
    
    
    return 0;
}