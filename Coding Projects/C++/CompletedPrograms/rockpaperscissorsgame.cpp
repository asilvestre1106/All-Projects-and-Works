#include <iostream>
#include <ctime>
using namespace std;

char getUserChoice(); //gets the user's choice
char getComputerChoice(); //gets computer's choice
void showChoice(char choice); //shows the choice options
void chooseWinner(char player, char computer); //chooses winner

int main(){
    char player;
    char computer;
    
    player = getUserChoice();           //user choice is then stored in player
    cout<<"Your choice is: ";
    showChoice(player);                 //player is then passed in as an argument(int choice) to the function

    computer = getComputerChoice();   //computer choice is stored in computer
    cout<<"Computer choice is: ";
    showChoice(computer);           //computer is passed as an argument(int choice) to the fucntion

    chooseWinner(player, computer);

    return 0;
}
char getUserChoice(){                           //gets the user's choice
    char player;
    cout<<"ROCK PAPER SCISSORS GAME!\n";
    

    do{
        cout<<"-------------------------\n";
        cout<<"r - rock\n";
        cout<<"p - paper\n";
        cout<<"s - scissors\n";
        cin>>player;
    } while(player !='r' && player !='p' && player!='s');
    
    return player;
}

char getComputerChoice(){               //gets the computer choice using the srand function
    srand(time(NULL));
    int num = rand()%3+1;

    switch(num){
        case 1: return 'r';
        case 2: return 'p';
        case 3: return 's';
    }
    return 0;
}

void showChoice(char choice){
    switch(choice){
        case 'r':cout<<"Rock\n";
        break;
        case 'p':cout<<"Paper\n";
        break;
        case 's':cout<<"Scissors\n";
        break;
        default:
        break;
    }
}

void chooseWinner(char player, char computer){          //chooses winner
     switch (player){
        case 'r': 
            if (computer == 'r'){
                cout<<"It's a tie\n";
            } else if (computer =='p'){
                cout<<"You lose\n";
            } else {
                cout<<"You win\n";
            }
            break;
        case 'p': 
            if (computer == 'r'){
                cout<<"You win\n";
            } else if (computer =='p'){
                cout<<"It's a tie\n";
            } else {
                cout<<"You lose\n";
            }
            break;
        case 's': 
            if (computer == 'r'){
                cout<<"You lose\n";
            } else if (computer =='p'){
                cout<<"You win\n";
            } else {
                cout<<"It's a tie\n";
            }
            break;
     }
}