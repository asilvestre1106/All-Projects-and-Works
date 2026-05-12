#include <iostream>
using namespace std;

int main(){

    int N, n;
    cin>>N;

    string reverse = "";

    for(int i = 0; i<N; i++){
        cin>>n;
        if(n%2==0){
            reverse = to_string(n) + " " + reverse;
        }
    }
     cout<<reverse<<" ";


return 0;
}