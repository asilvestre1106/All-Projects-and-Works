#include <iostream>
using namespace std;

void regenerate(string &s, int &p, int n, char c);
void display (string s, int p);

int main(){
    char c;
    int n;
    int health = 100;
    string bar = "==========";
    do{
        cout<<"Your damage/healing: ";
        cin>>c>>n;
        if(n<0 || n>100){
            cout<<"Invalid!";
            break;
        }
        switch (c){
            case '-':
                regenerate(bar, health, n, c);
                display(bar, health);
                break;
            case '+':
                regenerate(bar, health, n, c);
                display(bar, health);
                break;
            default:
                cout<<"Invalid!"<<endl;
        }
    }
    while(health!=0);
return 0;
}
void regenerate(string &s, int &p, int n, char c){
    if(n<=100 && c == '-'){
        p -= n;
    } else if (n<=100 && c == '+'){
        p += n;
    } 

    if(p==100){
        s = "==========";
    }else if(p>=90 && p<100){
        s = "========= ";
    } else if(p>=80 && p<90){
        s = "========  ";
    } else if(p>=70 && p<80){
        s = "=======   ";
    } else if(p>=60 && p<70){
        s = "======    ";
    } else if(p>=50 && p<60){
        s = "=====     ";
    } else if(p>=40 && p<50){
        s = "====      ";
    } else if(p>=30 && p<40){
        s = "===       ";
    } else if(p>=20 && p<30){
        s = "==        ";
    } else if(p>=10 && p<20){
        s = "=         ";
    } else if(p>0 && p<10){
        s = "-         ";
    } else if(p<=0){
        s = "   DEAD   ";
    } else if(p>100){
        p = 100;
        s = "==========";
    } else{
        s = " INVALID ";
    }

}

void display (string s, int p){
    cout<<"["<<s<<"]"<<" "<<p<<"%"<<endl;    
}

