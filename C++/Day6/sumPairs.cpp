#include<iostream>
using namespace std;

int main(){

    int arr[6] = {2, 7, 11, 15, 3, 6}; 
    int n = sizeof(arr) / sizeof(arr[0]);
    bool isSorted=true;
    int target=9;

    for(int i=0;i<n-1;i++){
        for(int j=i;j<n;j++){
            if(arr[i]+arr[j]==9){
                cout<<arr[i]<<" + "<<arr[j]<<" = "<<target<<endl;
            } else {
                continue;
            }
        }
    }

    return 0;
}