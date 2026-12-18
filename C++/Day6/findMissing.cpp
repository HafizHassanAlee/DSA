#include<iostream>
using namespace std;

int main(){

    int arr[9] = {1, 2, 3, 4, 6, 7, 8, 9, 10};  
    int n = sizeof(arr) / sizeof(arr[0]);

    int sum=0;
    int realSum=0;

    for(int j=1;j<=10;j++){
        realSum=realSum+j;
    }

    for(int i = 0; i < n; i++){
        sum+=arr[i];
    }

    cout<<realSum<<"  "<<sum<<"   "<<endl;
    cout<<"MISSING : "<<realSum-sum;

    return 0;
}