#include <iostream>
using namespace std;

int main() {
    int mult [10];
    for(int i = 0; i< 10; i++) {
        cin>>mult[i];
    }
    
    for (int i = 0; i < 10; i++) {
        cout << mult[i] << " ";
    }
    cout << endl;

    return 0;
}