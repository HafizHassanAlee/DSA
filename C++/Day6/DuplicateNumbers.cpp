#include<iostream>
using namespace std;

int main(){

    int arr[9] = {2, 2, 2, 5, 5, 3, 3, 3, 3};

    int n = sizeof(arr) / sizeof(arr[0]);

    cout << "Duplicate Numbers: " << endl;

    for(int i = 0; i < n; i++){

        bool duplicate = false;
        bool alreadyPrinted = false;

        // Check if duplicate exists after current index
        for(int j = i + 1; j < n; j++){
            if(arr[i] == arr[j]){
                duplicate = true;
                break;
            }
        }

        // Check if element appeared before current index
        for(int k = 0; k < i; k++){
            if(arr[i] == arr[k]){
                alreadyPrinted = true;
                break;
            }
        }

        // Print only once
        if(duplicate && !alreadyPrinted){
            cout << arr[i] << " ";
        }
    }

    return 0;
}