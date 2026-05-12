#include <iostream>
using namespace std;

int main(){

    char flight_seats[7][5]=
    {
        {'1', 'A', 'B', 'C', 'D'},
        {'2', 'A', 'B', 'C', 'D'},
        {'3', 'A', 'B', 'C', 'D'},
        {'4', 'A', 'B', 'C', 'D'},
        {'5', 'A', 'B', 'C', 'D'},
        {'6', 'A', 'B', 'C', 'D'},
        {'7', 'A', 'B', 'C', 'D'},
    };

    int N, n;
    char c;
    bool SeatTaken = true;
    cin>>N;
    for(int i = 0; i<N; i++){
        cin>>n>>c;
        switch(c){
            case 'A':
                if(flight_seats[n-1][1]=='X'){
                    cout<<"Sorry, not available!"<<endl;
                    SeatTaken = false;
                } else{
                    flight_seats[n-1][1]='X';
                }
                break;
            case 'B':
                if(flight_seats[n-1][2]=='X'){
                    cout<<"Sorry, not available!"<<endl;
                    SeatTaken = false;
                } else{
                    flight_seats[n-1][2]='X';
                }
                break;
            case 'C':
                if(flight_seats[n-1][3]=='X'){
                    cout<<"Sorry, not available!"<<endl;
                    SeatTaken = false;
                } else{
                    flight_seats[n-1][3]='X';
                }
                break;
            case 'D':
                if(flight_seats[n-1][4]=='X'){
                    cout<<"Sorry, not available!"<<endl;
                    SeatTaken = false;
                } else{
                    flight_seats[n-1][4]='X';
                }
                break;
            default:
                cout<<"Invalid!"<<endl;

        }
        if(SeatTaken){
            for(int j = 0; j<7; j++){
                for(int k = 0; k<5; k++){
                    cout<<flight_seats[j][k]<<" ";
                }
            cout<<endl;
            }
            cout<<endl;
        }
        
    }





return 0;
}