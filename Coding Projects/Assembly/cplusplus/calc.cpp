#include <iostream>
using namespace std;

int main(){
    int x, y;
    char op, choice;
    bool isLooping = true;

    while(isLooping){
        cout<<"BROFS Calculator made in Assembly";
        cout<<"First Number: ";
        cin>>x;
        cout<<"Second Number: ";
        cin>>y;

        cout<<"Please pick your operation (+ - * /): ";
        cin>>op;
        switch(op){
            case '+':
                cout<<"Answer: "<<x+y;
                cout<<"\nContinue?: ";
                cin>>choice;
                if(choice == 'y'){
                    continue;
                } else {
                    isLooping = false;
                }
                break;
            case '-':
                cout<<"Answer: "<<x-y;
                cout<<"\nContinue?: ";
                cin>>choice;
                if(choice == 'y'){
                    continue;
                } else {
                    isLooping = false;
                }
                break;

            case '*':
                cout<<"Answer: "<<x*y;
                cout<<"\nContinue?: ";
                cin>>choice;
                if(choice == 'y'){
                    continue;
                } else {
                    isLooping = false;
                }
                break;
            case '/':
                cout<<"Answer: "<<x/y;
                cout<<"\nContinue?: ";
                cin>>choice;
                if(choice == 'y'){
                    continue;
                } else {
                    isLooping = false;
                }
                break;
            default:
                cout<<"Invalid operation!";

        }
    }

return 0;
}