
#include <iostream>
using namespace std;

int main()
{
    int n=1;
    int n1=1,n2=0;
    cout<<"Fibonocci Series : ";
    while(n<100){
        n=n1+n2;
        n2=n1;
        n1=n;
        cout<<n<<" ";
    }

    return 0;
}
