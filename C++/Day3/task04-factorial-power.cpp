// Student Name - Roll No
#include <iostream>
using namespace std;

int main()
{
    int n, factorial, base, exponent, power, counter;

    cout << "Enter n (0-12): ";
    cin >> n;

    if (n < 0)
    {
        cout << "Invalid: n cannot be negative" << endl;
    }
    else
    {
        if (n > 12)
        {
            cout << "Too large: enter 12 or less" << endl;
        }
        else
        {
            factorial = 1;
            counter = 1;
            while (counter <= n)
            {
                factorial = factorial * counter;
                counter++;
            }
            cout << "Factorial of " << n << " = " << factorial << endl;
        }
    }

    cout << "Enter base: ";
    cin >> base;
    cout << "Enter exponent: ";
    cin >> exponent;

    if (exponent < 0)
    {
        cout << "Invalid exponent";
    }
    else
    {
        power = 1;
        counter = 1;
        while (counter <= exponent)
        {
            power = power * base;
            counter++;
        }
        cout << base << " raised to " << exponent << " = " << power;
    }

    return 0;
}
