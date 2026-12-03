// Student Name - Roll No
#include <iostream>
using namespace std;

int main()
{
    int number, limit, counter, result, sum;
    sum = 0;

    cout << "Enter a number: ";
    cin >> number;
    cout << "Enter the limit: ";
    cin >> limit;

    if (limit <= 0)
    {
        cout << "Invalid limit";
    }
    else
    {
        counter = 1;
        while (counter <= limit)
        {
            result = number * counter;
            cout << number << " x " << counter << " = " << result << endl;
            sum += result;
            counter++;
        }
        cout << "Sum of all results: " << sum;
    }

    return 0;
}
