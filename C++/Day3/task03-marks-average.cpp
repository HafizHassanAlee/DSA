// Student Name - Roll No
#include <iostream>
using namespace std;

int main()
{
    int subjects, counter, marks;
    double total, average;
    total = 0;

    cout << "Enter number of subjects: ";
    cin >> subjects;

    if (subjects <= 0)
    {
        cout << "Invalid number of subjects";
    }
    else
    {
        counter = 1;
        while (counter <= subjects)
        {
            cout << "Enter marks of subject " << counter << ": ";
            cin >> marks;
            total += marks;
            counter++;
        }

        average = total / subjects;
        cout << "Total marks: " << total << endl;
        cout << "Average marks: " << average;
    }

    return 0;
}
