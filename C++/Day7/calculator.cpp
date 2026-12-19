#include<iostream>
using namespace std;

int add(int a, int b){
    return a + b;
}

int subtract(int a, int b){
    return a - b;
}

int multiply(int a, int b){
    return a * b;
}

double divide(int a, int b){
    return (double)a / b;
}

int modulusfunc(int a, int b){
    return a % b;
}

int main(){

    int x, y, choice;

    cout << "===== SIMPLE CALCULATOR =====" << endl;

    cout << "Enter First Number: ";
    cin >> x;

    cout << "Enter Second Number: ";
    cin >> y;

    cout << "\n1. Addition (+)" << endl;
    cout << "2. Subtraction (-)" << endl;
    cout << "3. Multiplication (*)" << endl;
    cout << "4. Division (/)" << endl;
    cout << "5. Modulus (%)" << endl;

    cout << "\nEnter Your Choice: ";
    cin >> choice;

    switch(choice){

        case 1:
            cout << "Result: " << add(x, y);
            break;

        case 2:
            cout << "Result: " << subtract(x, y);
            break;

        case 3:
            cout << "Result: " << multiply(x, y);
            break;

        case 4:
            if(y == 0){
                cout << "Error: Cannot divide by zero!";
            }
            else{
                cout << "Result: " << divide(x, y);
            }
            break;

        case 5:
            if(y == 0){
                cout << "Error: Cannot calculate modulus by zero!";
            }
            else{
                cout << "Result: " << modulusfunc(x, y);
            }
            break;

        default:
            cout << "Invalid Choice!";
    }

    cout << endl;

    return 0;
}
