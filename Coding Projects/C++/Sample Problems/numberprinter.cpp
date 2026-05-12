#include <iostream>
using namespace std;

int main(){

    int n;
    char choice;

    do{
        cout<<"Enter the number of rows to print: "; 
        cin>>n;
        for(int i = 1; i<=n; i++){
            for(int j = 1; j<=i; j++){
                cout<<i;
            }
        cout<<endl;
        }
        cout<<"Another [y/n]? ";
        cin>>choice;
    }while(choice!='n');



return 0;
}