#include <iostream>
using namespace std;

int main(){
    //declare variables
    int row, col; 

    //input variables
    cin>>row;   
    cin>>col;

    //make 2d array
    string seatplan[row][col]; 

    //nested for loop for inputting 2d array
    for(int i = 0; i<row; i++){
        for(int j = 0; j<col; j++){
            cin>>seatplan[i][j]; //
        }
    }

    //nested for loop for printing 2d array
    for(int i = 0; i<row; i++){
        for(int j = 0; j<col; j++){
            cout<<"| "<<seatplan[i][j]<<" ";
        }
        cout<<"|"<<endl;
    }


return 0;
}