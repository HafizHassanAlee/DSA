#include <iostream>
using namespace std;
int main() {
    int rows=0;
    int i,j,k;

    cout<<"Enter Rows : ";
    cin>>rows;
    int middle;
    middle=(rows+1)/2;

    for(i=1;i<=rows;i++){
        for(j=1;j<=rows;j++){
            if(i==middle || j==3){
                cout<<"*";
            } else {
                cout<<" ";
            }
        }
        cout<<"\n";
    }
    return 0;
}