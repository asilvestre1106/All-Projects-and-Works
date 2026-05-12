#include <iostream>
using namespace std;

int main(){

    int N, M, s, T, S, i, Q, j;
    cin>>N>>M;
    int scores [N][M];
    for(int i = 0; i<N; i++){
        for(int j = 0; j<M; j++){
            cin>>s;
            scores[i][j] = s;
        }
    }
    cin>>T;
    for(int a = 0; a<T; a++){
        cin>>S>>i>>Q>>j;
        cout<<scores[i-1][j-1]<<endl;
        
    }



return 0;
}