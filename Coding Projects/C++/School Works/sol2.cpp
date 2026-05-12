#include <iostream>
#include <cmath>
using namespace std;

int main(){
    float X[10];
    float A[10]={1,2,3,4,5,6,7,8,9,10};
    float sum = 0;
    float avg;
    for(int i = 0; i<10; i++){
        sum += A[i];
        X[i] = sum;
    }
    for(int i = 0; i<10; i++){
        avg = X[i] / A[i];
        X[i] = floor(avg);
        cout<<X[i]<<" ";
    }
return 0;
}