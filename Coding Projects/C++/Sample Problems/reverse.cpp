#include <iostream>
#include <string.h>
using namespace std;

int main(){
    

    string input;
    cin>>input;
    int leng = input.length();
    if(leng<=0 || leng>=11){
        cout<<"Invalid";
        return 0;
    }


    int len = input.find('.');
    input.erase(len, len);
    char letterBox[leng+1];

    strcpy(letterBox, input.c_str());

    for(int i = leng; i>=0; i--){
        cout<<letterBox[i];
    }

return 0;
}