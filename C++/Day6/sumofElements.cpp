#include<iostream>
using namespace std;
int main(){
    int x=2;
    int arr[7] = {2, 5, 8, 11, 14, 17, 20};

    int n=sizeof(arr)/sizeof(arr[0]);
    int sum=0; 
    
    for(int i=0;i<n;i++){
        sum+=arr[i];
    }   



    cout<<"Sum of Elements: "<<sum<<endl;

    return 0;
}