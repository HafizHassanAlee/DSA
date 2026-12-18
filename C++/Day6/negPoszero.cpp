#include<iostream>
using namespace std;

int main(){

    int arr[9] = {1, 2, 3, 4, 6, 7, 8, 9, 10};  
    int n = sizeof(arr) / sizeof(arr[0]);

    int even=0, odd=0,zero=0;

    for(int i=0;i<n;i++){
        if(arr[i]%2==0){
            even++;
        } else if(arr[i]%2!=0){
            odd++;
        } else {
            zero++;
        }
    }

    cout<<"Even numbers: "<<even<<endl;
    cout<<"Odd numbers: "<<odd<<endl;
    cout<<"Zero numbers: "<<zero<<endl;


    return 0;
}