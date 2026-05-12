#include <iostream>
#include <cmath>
using namespace std;

void printMaze(int mazeint[10][10]){
    for (int i = 0; i <10 ; i++){
        for(int j = 0; j<10 ; j++){
            cout<<mazeint[i][j]<<" ";
        }
        cout<<endl;
    }
}

string wrong_input(char a){
    if(a!='N' || a!='n' || a!='S' || a!='s' || a!='W' || a!='w' || a!='E' || a!='e'){
        return "Invalid Direction";
    }
}


void isSafe(char a, bool b, bool c){
    if(a=='0'){
        cout<< "Lost";
        c = true;
    }
    if(a=='1'){
        cout<< "Dead";
        c=true;
    }
}

int main(){
    int mazeint [10][10]= {
        {1, 1, 1, 1, 1, 1, 1, 1, 0, 1},
        {1, 3, 1, 0, 1, 0, 0, 0, 0, 1},
        {1, 0, 1, 0, 0, 0, 1, 1, 0, 1},
        {1, 0, 1, 1, 1, 1, 1, 0, 0, 1},
        {1, 0, 1, 0, 0, 0, 0, 0, 0, 1},
        {1, 0, 1, 0, 1, 0, 1, 0, 0, 1},
        {1, 0, 1, 0, 1, 0, 0, 0, 0, 0},
        {1, 0, 1, 0, 1, 0, 1, 1, 0, 1},
        {1, 0, 0, 0, 1, 0, 0, 0, 0, 1},
        {1, 1, 1, 0, 1, 1, 1, 1, 2, 1}
    
    };

    char maze [10][10]= {
        {'1', '1', '1', '1', '1', '1', '1', '1', '0', '1'},
        {'1', '3', '1', '0', '1', '0', '0', '0', '0', '1'},
        {'1', '0', '1', '0', '0', '0', '1', '1', '0', '1'},
        {'1', '0', '1', '1', '1', '1', '1', '0', '0', '1'},
        {'1', '0', '1', '0', '0', '0', '0', '0', '0', '1'},
        {'1', '0', '1', '0', '1', '0', '1', '0', '0', '1'},
        {'1', '0', '1', '0', '1', '0', '0', '0', '0', '0'},
        {'1', '0', '1', '0', '1', '0', '1', '1', '0', '1'},
        {'1', '0', '0', '0', '1', '0', '0', '0', '0', '1'},
        {'1', '1', '1', '0', '1', '1', '1', '1', '2', '1'}
    
    };


    char compass;
    bool isFinished = true;
    bool failed = true;


    int rowstart = 9;
    int colstart = 8;

    char rowup = maze[rowstart-1][colstart];
    char coleft = maze[rowstart][colstart-1];
    char rowd = maze[rowstart+1][colstart];
    char cold = maze[rowstart][colstart+1];

    printMaze(mazeint);

    cout<<endl;
    cout<<"Legend: \n";
    cout<<"0 = Safe, 1 = Wall, 2 = Start Point, 3 = Finish Point\n";
    cout<<"Please type the direction (N/n - North, S/s - South, W/w - West, E/e - East): ";


    while(isFinished|| failed){
        cin>>compass;
        wrong_input(compass);
        
        if(compass=='N'||compass=='n'){
            compass=rowup;
            isSafe(compass, isFinished, failed);
        } 
        
        if(compass=='S'||compass=='s'){
            compass=rowd;
            isSafe(compass, isFinished, failed);
        }

        if(compass=='E||compass=='e'){
            compass=coleft;
            isSafe(compass, isFinished, failed);


    }


        
    return 0;
    }