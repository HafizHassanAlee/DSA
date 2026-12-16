#include <iostream>
using namespace std;

int main()
{
    int ans;

    do{
        cout<<"Guess the secret number : ";
        cin>>ans;

        if(ans==1234){
            cout<<"Congratulations! Correct Guess.";
            continue;
        } else {
            cout<<"Wrong Guess! Try Again.";
            cout<<endl;
        }
    }while (ans!=1234);

    

    return 0;
}
