#include <iostream>
#include <ctime>
using namespace std;

class BankAccount{
    int accountNumber = 9123091;
    int balance = 10000.00;
    public:
        int withdraw(int x){
            balance -= x;
            if (balance<0){
                cout<<"No Money!";
                return 0;
            } else{
                return balance;
            }
        }

        int deposit(int x){
            balance += x;
            return balance;
        }
};

int main(){

    BankAccount ATM;
    int dep, wit, choice;
    cout<<"1. Deposit | 2. Withdraw";
    cout<<"\nEnter your choice (1/2): ";
    cin>>choice;
    while(choice == 1 || choice == 2){
        switch(choice){
            case 1:
                cout<<"Enter the amount to Deposit: ";
                cin>>dep;
                cout<<"\nYour new balance is: "<<ATM.deposit(dep);
                cout<<"\n1. Deposit | 2. Withdraw";
                cout<<"\nEnter your choice (1/2): ";
                cin>>choice;
                break;
            case 2:
                cout<<"Enter the amount to withdraw: ";
                cin>>wit;
                cout<<"\nYour new balance is: "<<ATM.withdraw(wit);
                cout<<"\n1. Deposit | 2. Withdraw";
                cout<<"\nEnter your choice (1/2): ";
                cin>>choice;
                break;
            default:
                cout<<"Invalid Choice!";
        }

    }
    

return 0;
}