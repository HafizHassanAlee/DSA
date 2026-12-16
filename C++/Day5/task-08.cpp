#include <iostream>
using namespace std;

int main()
{
    int rows, i, j, middle, spaces;

    cout << "Enter Rows: ";
    cin >> rows;

    for(i=1;i<=rows;i++){
        for(j=1;j<=rows;j++){
            cout<<j*i<<"  ";
        }
        cout<<"\n";
    }



    return 0;
}
