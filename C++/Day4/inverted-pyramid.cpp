#include <iostream>
using namespace std;
int main() {
    int i, j, k;
    int rows;
    cout<<"Enter Rows :";
    cin>>rows;

    for (int i = 1; i <= rows; i++) {

        // Print spaces
        for (int j = 1; j < i; j++) {
            cout << " ";
        }

        // Print stars
        for (int k = 1; k <= (2 * (rows - i) + 1); k++) {
            cout << "*";
        }

        cout << endl;
    }


    return 0;
}