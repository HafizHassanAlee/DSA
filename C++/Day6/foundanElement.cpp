#include<iostream>
using namespace std;
int main(){
    int arr[5] = {10, 20, 30, 40, 50};

    int n=(sizeof(arr)/sizeof(arr[0]));
    int search;
    cout<<"Enter an Element to Find with index : ";
    cin>>search;
    int index=0;

    cout<<"Array :";
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
        if(arr[i]==search){
            index=i;
        }
        else{
            index=0;
        }
    }
    cout<<"\nSearch : "<<search<<endl;
    cout<<"Output: Found at index "<<index;
    if(index==0){
        cout<<" (Not Found)";
    }


    return 0;
}