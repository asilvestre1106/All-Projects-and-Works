#include <iostream>
using namespace std;

int main(){
    int N;
    int t;
    char ch;
    cout<<"Please enter the list size: ";
    cin>>t;

    for(int i = 0; i<t; t--){
        cin>>N>>ch;
        for (int j = 0; j<N ; N--){
            cout<<ch;
        }
        cout<<endl;
    }
    
return 0;
}