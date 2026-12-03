// Student Name - Roll No
#include <iostream>
using namespace std;

int main()
{
    int number, divisor, divisorCount;
    int terms, first, second, next, counter;

    cout << "Enter a number to check: ";
    cin >> number;

    if (number <= 1)
    {
        cout << "Invalid: enter a number greater than 1" << endl;
    }
    else
    {
        divisor = 2;
        divisorCount = 0;

        while (divisor < number)
        {
            if (number % divisor == 0)
            {
                divisorCount++;
            }
            divisor++;
        }

        if (divisorCount == 0)
        {
            cout << number << " is a prime number" << endl;
        }
        else
        {
            cout << number << " is not a prime number" << endl;
            cout << "Divisors between 2 and " << number - 1 << ": " << divisorCount << endl;
        }
    }

    cout << "Enter number of Fibonacci terms: ";
    cin >> terms;

    if (terms <= 0)
    {
        cout << "Invalid number of terms";
    }
    else
    {
        first = 0;
        second = 1;
        counter = 1;

        cout << "Fibonacci series: ";
        while (counter <= terms)
        {
            cout << first;
            if (counter < terms)
            {
                cout << " ";
            }

            next = first + second;
            first = second;
            second = next;
            counter++;
        }
    }

    return 0;
}
