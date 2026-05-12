#include <iostream>
using namespace std;

int sum(int array[10]){
    
    int temp = array[10];
    return temp + (sum(array)-1);
}

int main(){
    int array[10]={1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    cout<<sum(array);
return 0;
}