#include <iostream>
using namespace std;

int my_power(int base, int exp);

int main(){
    int x, y;
    cin>>x>>y;  
    cout<<my_power(x, y);


return 0;
}

int my_power(int base, int exp){
    int prod = 1;
    for(int i = exp; i>0; i--){
        prod *= base;
    }
    return prod;
}