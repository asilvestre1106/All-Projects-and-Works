#include <iostream>
#include <string>
using namespace std;

void menu(string coffeekind[6]){
    for (int i=1;i<6;i++){
        cout<<" "<<i<<"- "<<coffeekind[i];
    }
    cout<<endl;
}
void options(string coffeeoptions[2][4]){
    for (int i=0;i<2;i++){
        for (int j=1;j<4;j++){
            cout<<" "<<j<<"- "<<coffeeoptions[i][j];
        }
        cout<<endl;
    }
}
struct receipt{
    string kind;
    string type;
    string size;
};

int main(){
    string coffeekind [6]={"", "Salted Caramel", "Cafe Americano", "Caramel Macchiato", "White Cappucino", "Vanilla Blanca"};  
    string coffeeoptions [2][4] = {
        {"", "Hot", "Frappe", "Cold"},
        {"", "Small", "Medium", "Large"}
    };

    int choice1, choice2, choice3;
    char yes;
    
    cout<<"Would you like to order coffee?: ";
    cin>>yes;

while (yes != 'n'){
    menu(coffeekind);
    options(coffeeoptions);

	cout<<"Please select your coffee (Number separated by commas): ";
    cin>>choice1>>choice2>>choice3;

    receipt chosenCoffee1;
        chosenCoffee1.kind = coffeekind[choice1];
        chosenCoffee1.type = coffeeoptions[0][choice2];
        chosenCoffee1.size = coffeeoptions[1][choice3];

    cout<<"\nHERE IS YOUR ORDER: \n";
    cout<<"-"<< chosenCoffee1.kind<<"("<< chosenCoffee1.type<<"//"<< chosenCoffee1.size<<")"<<endl;
    cout<<"THANK YOU!\n\n";
    cout<<"Would you like to order more coffee?(y/n): ";
    cin>>yes;
} 
cout<<"Thank You!";

 return 0;
}
