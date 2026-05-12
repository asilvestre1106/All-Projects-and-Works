#include <iostream>
using namespace std;

int main(){
   int N, a, b;
   cin>>N;

   if(N<=1 || N>=100){
    return 0;
   }

   for(int i = 0; N>i;N--){
    cin>>a>>b;
    for(int ii=a;ii<=b;ii++){
        if(ii%2!=0){
            continue;
        }
        cout<<ii<<" ";
    }
    cout<<endl;
   }
return 0;
}