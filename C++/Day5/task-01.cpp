#include <iostream>
using namespace std;
int main() {
    int i, sum=0, no;
    int number;
    cout<<"Enter Number :";
    cin>>number;

    while (number>9)
    {
        i=number;
        sum=0;
        while(i>0){
            no = i%10;
            i=i/10;
            sum+=no;
        }
        cout<<"\nDigit Sum : "<<sum;
        number=sum;
    }
    

    cout<<"\nLucky Number : "<<number;

return 0;
}