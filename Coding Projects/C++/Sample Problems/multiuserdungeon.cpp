#include <iostream>
using namespace std;

void move (int &x, int &y, char m);

int main(){

    int x = 5;
    int y = 5;
    char direction;
    
    cout<<"An adventure game"<<endl;
    cout<<"================="<<endl;
    do{
        cout<<"Your location is "<<x<<" , "<<y<<endl;
        cout<<"Select a direction to move [n, s, e, w] or press x to exit: ";
        cin>>direction;
        move(x, y, direction);
    }while(direction!='x');



return 0;
}

void move (int &x, int &y, char m){
    switch (m){
        case 'n':
            y += 1;
            break;
        case 's':
            y -= 1;
            break;
        case 'e':
            x += 1;
            break;
        case 'w':
            x -= 1;
            break;
        case 'x':
            cout<<"Bye!";
            break;
        default:
            cout<<"Invalid!";
            break;
    }
}
