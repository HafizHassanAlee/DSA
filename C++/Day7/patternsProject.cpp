#include<iostream>
using namespace std;

int askRows(){
    int rows;
    cout<<"Enter the Number of Rows : ";
    cin>>rows;
    return rows;
}

void rightTriangle(){
    int rows =askRows();
    for(int i=1;i<=rows;i++){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<"\n";
    }
}

void leftTriangle(){
    int rows =askRows();
    for(int i=rows;i>=1;i--){
        for(int j=1;j<=i;j++){
            cout<<"*";
        }
        cout<<"\n";
    }
}

void hollowSquare(){
    int rows =askRows();
    for(int i=1;i<=rows;i++){
        for(int j=1;j<=rows;j++){
            if(i==1 || i==rows || j==1 || j==rows){
                cout<<"*";
            } else {
                cout<<" ";
            }
        }
        cout<<"\n";
    }
} 

void square(){
    int rows =askRows();
    for(int i=1;i<=rows;i++){
        for(int j=1;j<=rows;j++){
            cout<<"*";
        }
        cout<<"\n";
    }
}

void cross(){
    int rows =askRows();
    for(int i=1;i<=rows;i++){
        for(int j=1;j<=rows;j++){
            if(i==j || i+j==rows+1){
                cout<<"*";
            } else {
                cout<<" ";
            }
        }
        cout<<"\n";
    }
}

void pyramid(){
    int rows =askRows();
    for(int i=1;i<=rows;i++){
        for(int j=1;j<=rows-i;j++){
            cout<<" ";
        }

        for(int k=1; k<=i*2-1;k++){
            cout<<"*";
        }
        cout<<"\n";
    }
}

void diamond(){
    int rows =askRows();
    for(int i=1;i<=rows;i++){
        for(int j=1;j<=rows-i;j++){
            cout<<" ";
        }

        for(int k=1; k<=i*2-1;k++){
            cout<<"*";
        }
        cout<<"\n";
    }

    for(int i=rows-1;i>=1;i--){
        for(int j=1;j<=rows-i;j++){
            cout<<" ";
        }

        for(int k=1; k<=i*2-1;k++){
            cout<<"*";
        }
        cout<<"\n";

    }
}

void pluss(){
    int rows =askRows();
    int mid=(rows+1)/2;
    for(int i=1;i<=rows;i++){
        for(int j=1;j<=rows;j++){
            if(i==mid || j==mid){
                cout<<"*";
            } else {
                cout<<" ";
            }
        }
        cout<<"\n";
    }
}

void diagnol(){
    int rows =askRows();
    for(int i=1;i<=rows;i++){
        for(int j=1;j<=rows;j++){
            if(i==j){
                cout<<"*";
            } else {
                cout<<" ";
            }
        }
        cout<<"\n";
    }
}

void lowerRightTriangle(){
    int rows=askRows();
    for(int i=1;i<=rows;i++){

        for(int j=1;j<=rows-i;j++){
            cout<<" ";
        }

        for(int k=1;k<=i;k++){
            cout<<"*";
        }
        cout<<"\n";
    }
}

void upperRightTriangle(){
    int rows=askRows();
    for(int i=rows;i>=1;i--){

        for(int j=1;j<=rows-i;j++){
            cout<<" ";
        }

        for(int k=1;k<=i;k++){
            cout<<"*";
        }
        cout<<"\n";
    }
}


int main(){
    bool run=true;
    int choice;

    while (run)
    {
        cout<<"1. Lower Left Triangle"<<endl;
        cout<<"2. Upper Left Triangle"<<endl;
        cout<<"3. Hollow Square"<<endl;
        cout<<"4. Square"<<endl;
        cout<<"5. Cross"<<endl;
        cout<<"6. Pyramid"<<endl;
        cout<<"7. Diamond"<<endl;
        cout<<"8. Plus Sign"<<endl;
        cout<<"9. Diagonal Line"<<endl;
        cout<<"10. Lower Right Triangle"<<endl;
        cout<<"11. Upper Right Triangle"<<endl;
        cout<<"12. Special "<<endl;
        cout<<"13. Exit"<<endl;

        cout<<"Enter the Choice from Given : ";
        cin>>choice;

        if(choice==1){
            rightTriangle();
        } else if(choice==2){
            leftTriangle();
        } else if (choice==3){
            hollowSquare();
        } else if (choice==4){
            square();
        } else if (choice==5){
            cross();
        } else if (choice==6){
            pyramid();
        } else if (choice==7){
            diamond();
        } else if (choice==8){
            pluss();
        } else if (choice==9){
            diagnol();
        } else if (choice==10){
            lowerRightTriangle();
        } else if (choice==11){
            upperRightTriangle();
        }  else if (choice==12){
            rightTriangle();
            leftTriangle();
            lowerRightTriangle();
            upperRightTriangle();
        } else if (choice==13){
            cout<<"Good Bye!";
            run=false;
        } else {
            cout<<"Invalid Input"<<endl;
        }
    }

    return 0;
}