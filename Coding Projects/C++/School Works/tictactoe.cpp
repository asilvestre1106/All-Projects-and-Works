#include <iostream>
using namespace std;

void getGrid(char grid[3][3]){
    for(int i = 0; i<3; i++){
        for(int j = 0; j<3; j++){
            cin>>grid[i][j];
            
        }
    }
}

void printGrid(char grid[3][3]){
    for(int i = 0; i<3; i++){
        for(int j = 0; j<3; j++){
            cout<<grid[i][j];
        }
        cout<<endl;
    }
}

void scanGrid(char grid[3][3]){
    for(int i = 0; i<3; i++){
        for(int j = 0; j<3; j++){
            if(grid[i][j] != 'X' or grid[i][j] != '0'){
                grid[i][j]='*';
            }
        }
    }
}



int main(){
    char grid [3][3];
    int T, n;
    char player;
    char c, space;
    getGrid(grid);
    cin>>T;
    if(T>0 || T<=9){
        for(int i = 0; i<T; i++){
            cin>>player>>n>>space>>c;
            if(n<0 || n>3){
                cout<<"invalid";
                return 0;
            }
            if(n==1){
                if(c=='A'){
                    grid[0][0]='0';
                } else if (c=='B'){
                    grid[0][1]='0';  
                }else if(c=='C'){
                    grid[0][2]='0';
                }else if(c=='D'){
                    grid[1][0]='0';
                }else if(c=='E'){
                    grid[1][1]='0';
                }else if(c=='F'){
                    grid[1][2]='0';
                }else if(c=='G'){
                    grid[2][0]='0';
                }else if(c=='H'){
                    grid[2][1]='0';
                }else if(c=='I'){
                    grid[2][2]='0';
                }
            } else if (n==2){
                if(c=='A'){
                    grid[0][0]='X';
                } else if (c=='B'){
                    grid[0][1]='X';  
                }else if(c=='C'){
                    grid[0][2]='X';
                }else if(c=='D'){
                    grid[1][0]='X';
                }else if(c=='E'){
                    grid[1][1]='X';
                }else if(c=='F'){
                    grid[1][2]='X';
                }else if(c=='G'){
                    grid[2][0]='X';
                }else if(c=='H'){
                    grid[2][1]='X';
                }else if(c=='I'){
                    grid[2][2]='X';
                }
            } 

        }

    } else {
        cout<<"Invalid format";
    }

    scanGrid(grid);
    printGrid(grid);
    



return 0;
}