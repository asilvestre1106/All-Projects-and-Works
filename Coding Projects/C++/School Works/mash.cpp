#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <string>
using namespace std;

//function for mash     
string mashManipulation(string &demonAttack, string type){
    int size = demonAttack.length();
    int typesize = type.length();
    //checks if size for both demon type and attack
    if(size == 0 || typesize == 0){     
        return "No Demon Encountered";
    }
    //if type is orc king checks for uppercases
    if(type == "Orc King"){
        for(int i = 0; i<size; i++){
            //if first character is an uppercase
            if(isupper(demonAttack[i]) && i == 0){
                char temp = demonAttack[i];     //puts character is temp
                demonAttack[i] = demonAttack[size - 1]; //puts character at the end of the string to the first character
                demonAttack[size - 1] = temp;   //character stored in temp to the last character in the string
                // if first character is not uppercase
            } else if(isupper(demonAttack[i])){
                char temp = demonAttack[i]; //puts character in temp
                demonAttack[i] = demonAttack[i - 1];    //the character before the current character is placed in the character
                demonAttack[i - 1] = temp;  //character stored in temp is placed to the character before the current character
            }
        }
        //else if type is fenrir
    }else if(type == "Fenrir"){
        for(int i = 0; i<size; i++){
            //if first character is lowercase
            if(islower(demonAttack[i]) && i == 0){
                char temp = demonAttack[i];     //puts character is temp
                demonAttack[i] = demonAttack[size - 1];//puts character at the end of the string to the first character
                demonAttack[size - 1] = temp;   //character stored in temp to the last character in the string
                // if first character is not uppercase
            } else if(islower(demonAttack[i])){
                char temp = demonAttack[i];//puts character in temp
                demonAttack[i] = demonAttack[i - 1];//the character before the current character is placed in the character
                demonAttack[i - 1] = temp;//character stored in temp is placed to the character before the current character
            }
        }
        //else if type is not fenrir or orc king
    } else {
        for(int i = 0; i<size; i++){
            //if its the first character, does the same thing before
            if(i==0){
                char temp = demonAttack[i];
                demonAttack[i] = demonAttack[size - 1];
                demonAttack[size - 1] = temp;
            } else {
                char temp = demonAttack[i];
                demonAttack[i] = demonAttack[i - 1];
                demonAttack[i - 1] = temp;
            }
        }
    }
    return demonAttack;
}


int main() {
    string demonType;
    string attack;
    getline(cin, demonType);
    getline(cin, attack);
    cout<<mashManipulation(attack, demonType);
    return 0;
}