#include <iostream>
using namespace std;

int main()
{
    int n =97531;
    int modulus=10000;
    cout<<n<<endl;
    while (n>1 && modulus>1)
    {
        cout<<n%modulus;
        modulus=modulus/10;
        cout<<endl;
    }
    
    return 0;
}
