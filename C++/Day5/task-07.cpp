
#include <iostream>
using namespace std;

int main()
{
    int rows, i, j, middle, spaces;

    cout << "Enter Rows: ";
    cin >> rows;

    middle = (rows + 1) / 2;

    for (i = 1; i <= rows; i++)
    {
        int stars;

        if (i <= middle)
            stars = i;
        else
            stars = rows - i + 1;

        spaces = 2 * (rows - stars) - 1;

        for (j = 1; j <= stars; j++)
            cout << "*";

        for (j = 1; j <= spaces; j++)
            cout << " ";

        for (j = 1; j <= stars; j++)
            cout << "*";

        cout << endl;
    }

    return 0;
}
