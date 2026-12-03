// Student Name - Roll No
#include <iostream>
using namespace std;

int main()
{
    int number, temp, digit;
    int digitCount, digitSum, evenCount, oddCount;
    digitCount = 0;
    digitSum = 0;
    evenCount = 0;
    oddCount = 0;

    cout << "Enter a positive number: ";
    cin >> number;

    if (number <= 0)
    {
        cout << "Invalid number";
    }
    else
    {
        temp = number;
        while (temp > 0)
        {
            digit = temp % 10;
            digitCount++;
            digitSum += digit;

            if (digit % 2 == 0)
            {
                evenCount++;
            }
            else
            {
                oddCount++;
            }

            temp = temp / 10;
        }

        cout << "Number: " << number << endl;
        cout << "Number of digits: " << digitCount << endl;
        cout << "Sum of digits: " << digitSum << endl;
        cout << "Even digits: " << evenCount << endl;
        cout << "Odd digits: " << oddCount;
    }

    return 0;
}
