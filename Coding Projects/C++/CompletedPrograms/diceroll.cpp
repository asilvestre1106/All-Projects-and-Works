#include <iostream>
#include <ctime>
using namespace std;

void rolling(int roll){
    switch(roll){
        case 1:
            cout<<"-----------\n";
            cout<<"|         |\n";
            cout<<"|    +    |\n";
            cout<<"|         |\n";
            cout<<"-----------\n";
            break;
        case 2:
            cout<<"-----------\n";
            cout<<"| +       |\n";
            cout<<"|         |\n";
            cout<<"|       + |\n";
            cout<<"-----------\n";
            break;
        case 3:
            cout<<"-----------\n";
            cout<<"| +       |\n";
            cout<<"|    +    |\n";
            cout<<"|       + |\n";
            cout<<"-----------\n";
            break;
        case 4:
            cout<<"-----------\n";
            cout<<"| +     + |\n";
            cout<<"|         |\n";
            cout<<"| +     + |\n";
            cout<<"-----------\n";
            break;
        case 5:
            cout<<"-----------\n";
            cout<<"| +     + |\n";
            cout<<"|    +    |\n";
            cout<<"| +     + |\n";
            cout<<"-----------\n";
            break;
        case 6:
            cout<<"-----------\n";
            cout<<"| +     + |\n";
            cout<<"| +     + |\n";
            cout<<"| +     + |\n";
            cout<<"-----------\n";
            break;
        }
    }

int main(){
    srand(time(NULL));
    char start;
    int roll=rand()%6+1;

    rolling(roll);
    
    cout<<"Thank you!";
return 0;
}