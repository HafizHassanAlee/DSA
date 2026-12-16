#include <iostream>
using namespace std;
int main() {
    int marks=0,times=0;
    int student=0;
    bool num_of_students=true;
    char another;
    int passed=0,failed=0;

    while(num_of_students){
    student++;
    cout<<"Enter marks of student "<<student<<" (0-100): ";
    cin>>marks;
    while (marks>100 || marks<0)
    {
    cout<<"\nInvalid marks! Enter between 0 and 100. ";
    cout<<"Enter marks of student "<<student<<" (0-100): ";
    cin>>marks;
    }
    if (marks>=50){
        cout<<"Student "<<student<<" : Pass";
        passed++;
    } else {
        cout<<"Student "<<student<<" : Failed";
        failed++;
    }

    cout<<"\nEnter another student? (y/n): ";
    cin>>another;
    switch (another)
    {
    case 'y':
        num_of_students=true;
        break;
    case 'n':
        num_of_students=false;
        break;
    
    default:
    num_of_students=false;
        break;
    }
}

cout<<"\nStudents Entered : "<<student<<endl;
cout<<"Passed : "<<passed<<endl;
cout<<"Failed : "<<failed<<endl;

    
    return 0;
}