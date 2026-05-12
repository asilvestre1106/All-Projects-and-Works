#include <iostream>
using namespace std;

int get_count(int x);

void print_count(int x);

int main(){

    int count;
    char choice;
    do{
        cout<<"Enter a number: ";
        cin>>count;
        get_count(count);
        print_count(count);
        cout<<"Another[y/n]? ";
        cin>>choice;
    }while(choice != 'n');
    


return 0;
}

int get_count(int x){
    return x;
}

void print_count(int x){
    for(int i = get_count(x); i>0 ; i--){
        cout<<"T minus "<< i << " and counting"<<endl;
    }
}