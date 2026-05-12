#include <iostream>
#include <ctime>
#include <string.h>
using namespace std;

void welcome(){
    cout<<"|--------------------------|\n";
    cout<<"|     OPPENHEIMER BANK     |\n";
    cout<<"|--------------------------|\n";
    cout<<"|         WELCOME!         |\n";
    cout<<"|                          |\n";
    cout<<"|   1. Deposit             |\n";
    cout<<"|   2. Withdraw            |\n";
    cout<<"|   3. Transaction History |\n";
    cout<<"|   5. Balance Inquiry     |\n";
    cout<<"|   4. Exit                |\n";
    cout<<"|--------------------------|\n";
}

void menu(){
    cout<<"|What would you like to do?|\n";
    cout<<"|--------------------------|\n";
    cout<<"|                          |\n";
    cout<<"|   1. Deposit             |\n";
    cout<<"|   2. Withdraw            |\n";
    cout<<"|   3. Transaction History |\n";
    cout<<"|   4. Balance Inquiry     |\n";
    cout<<"|   5. Exit                |\n";
    cout<<"|--------------------------|\n";
    cout<<"->";
}

void AccountNumber(int randomNumber[12]){
    srand(time(0));
    for(int i=0;i<12;i++){
        randomNumber[i]=rand()%9;
        cout<<randomNumber[i];
    }
    cout<<endl;
}

int Deposit(int &accountbalance, int &DA, char opt);
int Withdraw(int &accountbalance, int &WA, char opt);
void CreateAccount(string name, int randomNumber[12]);

int accountbalance = 10000;

int main(){
    string name;
    int choice;
    char opt;
    
    int randomNumber[12];
    int DepositAmount;
    int WithdrawAmount;

    cout<<"|----------------------------|\n";
    cout<<"|Welcome to Oppenheimer Bank!|\n";
    cout<<"|----------------------------|\n";
    cout<<"| What would you like to do? |\n";
    cout<<"| 1. Create Account          |\n";
    cout<<"| 2. Exit                    |\n";
    cout<<"|----------------------------|\n";
    cout<<"-> ";
    cin>>choice;
    do{
        if(choice==1){
            CreateAccount(name, randomNumber);
            break;
        } else if(choice==2){
            cout<<"Thank you!";
            return 0;
        } else {
            cout<<"Not in the choices!\n";
            cout<<"|----------------------------|\n";
            cout<<"| What would you like to do? |\n";
            cout<<"| 1. Create Account          |\n";
            cout<<"| 2. Exit                    |\n";
            cout<<"|----------------------------|\n";
            cout<<"-> ";
            cin>>choice;
        }
    }while(choice != 1 || choice !=2);

    welcome();
    cout<<"-> ";
    cin>>choice;
    do{
        switch(choice){
            case 1:
                Deposit(accountbalance, DepositAmount, opt);
                cout<<"Continue Depositing?(y/n): ";
                cin>>opt;
                if(opt == 'n'){
                    
                    cin>>choice;    
                }
                break;
            case 2:
                Withdraw(accountbalance, WithdrawAmount, opt);
                cout<<"Continue Withdrawing?(y/n): ";
                cin>>opt;

                if(opt == 'n'){
                    menu();
                    cin>>choice;
                }
                break;
            case 3:
                break;
            case 4:
                cout<<"Your balance is: $"<<accountbalance;
                menu();
                cin>>choice;
                break;
            case 5:
                cout<<"Thank you for using Oppenheimer bank!";
                return 0;
        }

    }while(choice !=4);
    
}

int Deposit(int &accountbalance, int &DA, char opt){
    do{
        cout<<"Please enter your amount to deposit: ";
        cin>>DA;

        accountbalance += DA;
        cout<<"You have deposited: $"<<DA<<" to your account balance!\n";
        cout<<"Your new balance is now: $"<<accountbalance<<endl;

        if(accountbalance>100000){
            cout<<"You have exceeded the maximum amount!\n";
            accountbalance -= DA;
        }
        cout<<"Exit?(y/n): ";
        cin>>opt;
        return accountbalance;

    } while(accountbalance < 100000 || opt != 'y');
    return accountbalance;
}

int Withdraw(int &accountbalance, int &WA, char opt){
    do{
        cout<<"Please enter your amount to withdraw: ";
        cin>>WA;
        if(WA>accountbalance){
            cout<<"Exceeded account balance!";
            return 0;
        } 
        accountbalance -= WA;
        cout<<"You have withdrawn: $"<<WA<<" to your account balance!\n";
        if(accountbalance<0){
            cout<<"Insufficient Funds!\n";
            break;
        }
        cout<<"Your balance is now: $"<<accountbalance<<endl;
        cout<<"Exit?(y/n): ";
        cin>>opt;
        return accountbalance;
        
    }while(accountbalance>0 || opt != 'y');
    return accountbalance; 
            
            
}


void CreateAccount(string name, int randomNumber[12]){
    cin.ignore(1, '\n');
    cout<<"Please enter your name: ";
    getline(cin, name);
    cout<<"Hello "<<name<<"!\n";
    cout<<"This is your account number: ";
    AccountNumber(randomNumber);
    cout<<endl;
}