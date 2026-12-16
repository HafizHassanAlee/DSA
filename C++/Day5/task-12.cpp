
#include <iostream>
using namespace std;

int main()
{
    int n=1;
    for(int i=1;i<=2;i++){
        if(i<=1){
            for(int j=1;j<=5;j++){
                for(int k=1;k<=j;k++){
                    cout<<"*";
                }
                cout<<"\n";
            }
        } else {
            for(int j=4;j>=1;j--){
                for(int k=1;k<=j;k++){
                    cout<<"*";
                }
                cout<<"\n";
        }
    }

}
return 0;
}
