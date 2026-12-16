#include <iostream>
using namespace std;
int main() {
    int rows=0;
    int i,j,k;

    cout<<"Enter Rows : ";
    cin>>rows;

    for(i=1;i<=rows;i++){
        for(j=1;j<=rows;j++){
            if(j==i || i+j==rows+1){
                cout<<"*";
            } else {
                cout<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}