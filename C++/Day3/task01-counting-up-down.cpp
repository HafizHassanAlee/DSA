// Student Name - Roll No
#include <iostream>
using namespace std;

int main()
{
    int n;
    int counter;

    cout << "Enter a number (n): ";
    cin >> n;

    if (n <= 0)
    {
        cout << "Invalid: n must be greater than 0";
    }
    else
    {
        cout << "Counting up: ";
        counter = 1;
        while (counter <= n)
        {
            cout << counter;
            if (counter < n)
            {
                cout << " ";
            }
            counter++;
        }

        cout << endl << "Counting down: ";
        counter = n;
        while (counter >= 1)
        {
            cout << counter;
            if (counter > 1)
            {
                cout << " ";
            }
            counter--;
        }
    }

    return 0;
}
