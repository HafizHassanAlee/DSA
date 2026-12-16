#include <iostream>
using namespace std;

int main()
{
    int rows, i, j, middle, spaces;

    cout << "Enter Rows: ";
    cin >> rows;

    for(int l=1;l<=rows;l++){
        for(int m=1;m<=l;m++){
            for(i=1;i<=rows;i++){
                for(j=1;j<=rows;j++){
                    cout<<"*";
                }
                cout<<"\n";}
                cout<<"\n";
        }
        cout<<"\n";
    }


    return 0;
}
