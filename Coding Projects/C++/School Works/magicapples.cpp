#include <iostream>
using namespace std;


//function for getting the total apples
int countApples(int apples[100], short count){ //has parameters for the array and number of fruits
    //set total to 0
    int total = 0;
    for(int i = 0; i<count; i++){
        //if the number is equal to 2 AND greater than 0, run the code
        if(apples[i]%2==0 && apples[i]>0){
            //adds the number to 0 then total is equal to the number
            total += apples[i];
        }
    }
    return total;
}

int main(){
    int count;
    cin>>count;
    if(count>=1 && count<=100){
        //creates the array only if count satisfies the condition
        int apples[count];
        for(int i = 0; i<count; i++){
            cin>>apples[i];
        }
        cout<<countApples(apples, count);
    }

return 0;
}