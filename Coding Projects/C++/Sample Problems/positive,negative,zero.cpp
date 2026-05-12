#include <iostream>
using namespace std;

int main(){
   int n;

   while(n>=-1000 && n<=1000){
    cin>>n;
    if(n==0){
        cout<<"zero\n";
    } else if (n>0){
        cout<<"positive\n";
    } else if (n<0){
        cout<<"negative\n";
    } else{
        cout<<"End of program thank you";
    }
   }
    



return 0;
}