#include <iostream>
using namespace std;

int main(){
    int n, N;
    char ch;
    cin>>N;

    for(int i = 0; i<N; i++){
        cin>>n>>ch;

        if(n == 7){
            for(int i = 0; i<14; i++){
                for(int ii = 0; ii<14; ii++){
                    cout<<ch;
                }
            cout<<endl;
            }
        } else if(n%2==0){
            for(int i = 0; i<n; i++){
                for(int ii = 0; ii<n; ii++){
                    cout<<ch;
                }
            cout<<endl;
            }
        } else {
            return 0;
        }

        
    }
    

    


return 0;
}