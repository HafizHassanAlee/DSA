#include<iostream>
using namespace std;

int main(){

    int arr[7] = {1, 2, 2, 3, 1, 2, 4}; 
    int n = sizeof(arr) / sizeof(arr[0]);

    for(int i=0;i<n;i++){
        bool duplicate = false;
        
        int count=0;
        for(int j=0;j<i;j++){
            if(arr[i]==arr[j]){
                duplicate=true;
                break;
            }
        }


        if(duplicate==false){
            for(int j=0;j<n;j++){
                if(arr[i]==arr[j]){
                    count++;
                }
            }
        }
    
        if(duplicate==false){
            cout<<"Number "<<arr[i]<<" occurs "<<count<<" times"<<endl;
        }

    
    }
    


    return 0;
}