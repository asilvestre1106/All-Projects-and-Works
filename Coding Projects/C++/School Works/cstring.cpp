#include<iostream>
#include <cstring>
using namespace std;

int main(){
    char string[50];
    char character;
    int counter=0;
    cout<<"Enter your String: ";
    cin>>string;
    cout<<"What character will you find?: ";
    cin>>character;

    for(int i = 0; string[i] != '\0' && i<50; i++){
        if(string[i]==character){
            counter++;
        }
    }
    cout<<counter;

    
return 0;
}