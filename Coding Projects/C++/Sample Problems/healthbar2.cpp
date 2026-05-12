#include <iostream>
using namespace std;
void damage(string &s, int &p, int &n);
void regenerate(string &s, int &p, int &n);
void display(string s, int p);

int main(){
    char c;
    int n, t;
    int health = 100;
    string bar = "==========";
    cin>>t;
    if(t>=1 && t<=10){
        for(int i = 0; i<t; i++){
            cin>>c>>n;
            if(n>=1 && n<=100){
                switch(c){
                    case '-':
                        damage(bar, health, n);
                        display(bar, health);
                        break;
                    case '+':
                        regenerate(bar, health, n);
                        display(bar, health);
                        break;
                    default:
                        return 0;
                }
            } else {
                break;
            }
        }
    }
return 0;
}
void damage(string &s, int &p, int &n){
    p -= n; // p = p - n;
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
        s = " ";
    } else {
        return;
    }
}
void regenerate(string &s, int &p, int &n){
    p += n;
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
    } else if(p>100){
        p = 100;
        s = "==========";
    } else{
        return;
    }
}

void display (string s, int p){
    if(p<=0){
        cout<<"[          ] DEAD\n";
    } else {
        cout<<"["<<s<<"]"<<" "<<p<<"%"<<endl;
    }
        
}

