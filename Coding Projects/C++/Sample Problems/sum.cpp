#include <iostream>
using namespace std;

int main(){
    int N, n;
    int total = 0;
    cin>>N;
    for(int i = 0; i<N; i++){
        cin>>n;
        total += n;
    }
    cout<<total;
return 0;
}