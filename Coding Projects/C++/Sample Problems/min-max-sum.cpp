#include <iostream>
using namespace std;

int main(){ 
    int N_array[100], N, n, min, max, sum;
    
    cin>>n;

    for(int j = 0; j<n; n--){
        cin>>N;

        for(int i = 0; i<N; i++){
            cin>>N_array[i];
        }

        min=N_array[0];
        max=N_array[0];

        for(int i = 0; i<N; i++){
            if(N_array[i]<min){
                min = N_array[i];
            } else if (N_array[i]>min){
                max = N_array[i];
            }
        }
    sum = min + max;
    cout<<min<<" "<<max<<" "<<sum<<endl;
    }
    
return 0;
}