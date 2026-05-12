#include <iostream>
#include <vector>
#include <cctype>
#include <cstdlib>
#include <ctime>

using namespace std;

class Main_Account {
public:
    string name, address;
    int age, accountNo, pin;
    char sex;
    float balance;

    Main_Account(int AcNo, int pn, string n, int a, char s, string addr, float bal) {
        name = n;
        age = a;
        sex = s;
        address = addr;
        balance = bal;
        accountNo = AcNo;
        pin = pn;
    }
};

struct Transaction {
    int year, month, day, hour, minute, second;
    string transactionType;
};

vector<Main_Account> accounts;
vector<Transaction> transactionHistory;

char confirmation;
int i = 0;
int tempPin;
int deposit;
int amount;
int tempAcc;
bool madeAccount = false;
bool isPinCorrect = false;
bool AccountDelete = false;

int accountNo() {
    return rand() % 900000 + 100000;
}

void getTime(Transaction &transaction) {
    time_t currentTime = time(0);
    tm* now = localtime(&currentTime);

    transaction.year = now->tm_year + 1900;
    transaction.month = now->tm_mon + 1;
    transaction.day = now->tm_mday;
    transaction.hour = now->tm_hour;
    transaction.minute = now->tm_min;
    transaction.second = now->tm_sec;
}

void recordTransaction(const string& type) {
    Transaction transaction;
    getTime(transaction);
    transaction.transactionType = type;
    transactionHistory.push_back(transaction);
}

void enterAccountInfo() {

    bool maxAcc = false;

    do {
        cout << "\nEnter account number: ";
        cin >> tempAcc;

        if (tempAcc != accounts.back().accountNo) {
            cout << "\nAccount not found" << endl;
        } else {
            maxAcc = true;
        }
    } while (!maxAcc);

    if (maxAcc) {
        while (i < 3) {
            cout << "Enter pin: ";
            cin >> tempPin;

            if (tempPin == accounts.back().pin) {
                isPinCorrect = true;
                break;
            } else {
                cout << "\nInvalid pin, Please try again.\n" << endl;
                i++;
            }
        }

        if (!isPinCorrect) {
            cout << "Maximum number of tries reached. Exiting." << endl;
        }
    }

}


void createAccount() {
    string name, address;
    int age, pin;
    char sex;
    float balance = 0;

    cout << "\n|--- Account Creation ---|" << endl;
    cout << "\nEnter your name: ";
    cin >> name;
    cout << "Enter your Age: ";
    cin >> age;
    cout << "Enter your Sex M/F: ";
    cin >> sex;
    sex = toupper(sex);
    cout << "Enter your address: ";
    cin.ignore();
    getline(cin, address);

    cout << "\nDo you confirm the information is correct? [Y/N]: ";
    cin >> confirmation;
    confirmation = toupper(confirmation);

    if(confirmation == 'N') {
        return;
    }

    cout <<"\nCreate a 4-digit pin: ";
    cin >> pin;
    cout << "Confirm pin: ";
    cin >> tempPin;

    if (tempPin != pin) {
        return;
    }

    int numberAccount = accountNo();

    Main_Account new_Account(numberAccount, pin, name, age, sex, address, balance);
    accounts.push_back(new_Account);

    cout <<"\n----------------------------------------------------\n";
    cout << "\n|--- Account Info ---|" << endl;
    cout << "Account number: " << numberAccount << endl;
    cout << "Pin number: " << pin << endl;
    cout << "Account name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Sex: " << sex << endl;
    cout << "Address: " << address << endl;
    cout << "Balance: $" << balance << endl;

    recordTransaction("Account Creation");

    cout << "\nGo back to the main page? [Y/N]: ";
    cin >> confirmation;
    confirmation = toupper(confirmation);

     madeAccount = true;
}

void withdrawAccount() {

    cout << "\n|--- Account withdraw ---|" << endl;
    cout << endl << "Enter the amount: ";
    cin >> amount;

    if (amount >= 100) {
        if (amount <= 100000) {
            if (amount <= accounts.back().balance) {
                char confirmation;
                cout << "\nAmount: $" << amount << endl;
                cout << "\nConfirm? [Y/N] ";
                cin >> confirmation;
                confirmation = toupper(confirmation);

                if (confirmation != 'N') {
                    cout << "\nDispensing: $" << amount << endl;
                    accounts.back().balance -= amount;
                    cout << "\nNew Balance: $" << accounts.back().balance << endl;
                } else {
                    cout << "\nWithdrawal canceled." << endl;
                }

            } else {
                cout << "\nInsufficient balance." << endl;
            }
        } else {
            cout << "\nMaximum withdrawal amount of $100,000 per day." << endl;
        }
    } else {
        cout << "\nMinimum withdrawal required of $100." << endl;
    }

    recordTransaction("Withdrawal");

    cout << "\nDo another transaction? [Y/N] ";
    cin >> confirmation;
    confirmation = toupper(confirmation);
}

void depositAccount() {

    while (confirmation != 'N') {
        cout << "\n|--- Account Deposit ---|" << endl;
        cout << endl << "Input amount: ";
        cin >> deposit;

        cout << "\nConfirm amount: $" << deposit << " [Y/N] ";
        cin >> confirmation;
        confirmation = toupper(confirmation);

        if (confirmation != 'N') {
            accounts.back().balance += deposit;
            cout << "\nNew balance: $" << accounts.back().balance << endl;
            break;
        }
    }

    recordTransaction("Deposit");

    cout << "\nDo another transaction? [Y/N] ";
    cin >> confirmation;
    confirmation = toupper(confirmation);
}

void checkAccount() {

    cout << "\n|--- Account Balance ---|\n";
    cout << endl << "Bank balance: $" << accounts.back().balance << endl;

    cout << "\nDo another transaction? [Y/N] ";
    cin >> confirmation;
    confirmation = toupper(confirmation);
}

void viewTransactionHistory() {
    cout << "\nTransaction History:\n";
    for (const Transaction &transaction : transactionHistory) {
        cout << "Type: " << transaction.transactionType << endl;
        cout << "Date and Time: " << transaction.year << "/" << transaction.month << "/" << transaction.day << " "
             << transaction.hour << ":" << transaction.minute << ":" << transaction.second << endl;
        cout << "----------------------------------" << endl;
    }

        cout << "\nDo another transaction? [Y/N] ";
        cin >> confirmation;
        confirmation = toupper(confirmation);
}

void deleteAccount(int accountNumber) {
        if (accounts.back().accountNo == accountNumber) {
            accounts.erase(accounts.begin());
            cout << "\nAccount deleted successfully." << endl;
        }

        AccountDelete = true;
        confirmation = 'N';
}

void deleteAccountOption() {

    bool okay = true;
    int accountNumber;
    cout << "\n|--- Account Deletion ---|\n";
    cout << "\nEnter your account number to delete: ";
    cin >> accountNumber;

    while(okay) {
        cout << "\n Enter pin: ";
        cin >> tempPin;

        if(tempPin != accounts.back().pin ) {
            cout << "\nIncorrect pin";
        }
        else {
            okay = false;
        }
    }

    deleteAccount(accountNumber);
}

void ChangePin() {

    int Newpin;
    bool loop = true;

    cout << "\n|--- Account Info ---|" << endl;
    cout << endl << "Account number: " << accounts.back().accountNo << endl;
    cout << "\n Change Pin? [Y/N]: ";
    cin >> confirmation;
    confirmation = toupper(confirmation);

    if(confirmation == 'N') {
        return;
    }

    while(loop) {
            cout << "\nEnter previous pin: ";
        cin >> tempPin;

        if (tempPin == accounts.back().pin) {
            loop = false;
        }
        else {
            cout << "\nIncorrect please try again";
        }
    }

    cout << "Enter new pin: ";
    cin >> Newpin;

    accounts.back().pin = Newpin;

    cout << "\n Your new pin: " << accounts.back().pin << endl;

    recordTransaction("Change Pin");

    cout << "\nDo another transaction? [Y/N] ";
    cin >> confirmation;
    confirmation = toupper(confirmation);

}

void option1() {

    char accountChoice;
    int temporaryAccount = accountNo();

    if (!madeAccount) {
        cout << "\nEnter account number: ";
        cin >> tempAcc;

        if (tempAcc != temporaryAccount) {
            cout << "\nNo account found" << endl;
            return ;
        }
    }

    if (madeAccount) {
        enterAccountInfo();
    }

    if (!isPinCorrect) {
        return;
    }

    while (confirmation != 'N') {

        cout << "\n|--- Philippine's National Bank ---|" << endl << endl;
        cout << "1. Withdrawal\n";
        cout << "2. Deposit\n";
        cout << "3. Checking of balance\n";
        cout << "4. View Transaction History\n";
        cout << "5. Account\n";
        cout << "6. Exit\n";
        cout << "Enter your choice: ";
        cin >> accountChoice;

        switch (accountChoice) {
            case '1':
                withdrawAccount();
                break;
            case '2':
                depositAccount();
                break;
            case '3':
                checkAccount();
                break;
            case '4':
                viewTransactionHistory();
                break;
            case '5':
                cout << "\n|--- Account ---|\n";
                cout << endl << "1. Change Pin" << endl;
                cout << "2. Delete Account" << endl;
                cout << "Enter your choice: ";
                cin >> accountChoice;
            if (accountChoice == '2') {
                deleteAccountOption();
            }
            else if (accountChoice == '1') {
                ChangePin();
            }
                break;
            case '6':
                break;
            default:
                cout << "\nInvalid option";
                continue;
            }
        }
}

int main() {
    char choice;

    while (confirmation != 'N') {
        cout << "\n|--- Philippine's National Bank ---|" << endl << endl;
        cout << "            OPTIONS             " << endl << endl;
        cout << " 1. Sign-In" << endl;
        cout << " 2. Sign-Up" << endl;
        cout << " 3. Exit" << endl;
        cout << "\nEnter option: ";
        cin >> choice;

        switch (choice) {
            case '1':
                option1();

                if(AccountDelete) {
                    cout << "\nGoodbye [Explode]";
                    return 0;
                }
                break;
            case '2':
                createAccount();
                break;
            case '3':
                return 0;
            default:
                cout << "Invalid option";
                continue;
            }
        }

    return 0;
}
