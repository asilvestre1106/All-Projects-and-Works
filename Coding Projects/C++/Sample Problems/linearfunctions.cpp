#include <iostream>
using namespace std;

int f_slope(int x1, int y1, int x2, int y2);
int f_intercept(int x1, int y1, int a);

int main(){

    int x1, y1, x2, y2;
    char choice;
    do{
        cout<<"Enter first coordinates(x1, y1): ";
        cin>>x1>>y1;
        cout<<"Enter the second coordinates(x2, y2): ";
        cin>>x2>>y2;
        int slope = f_slope(x1, y1, x2, y2);
        cout<<"The slope of the line going through the point ("<<x1<<","<<y1<<") and the point ("<<x1<<","<<y2<<") is: "<<slope<<endl;
        cout<<"The y-intercept of the point ("<<x1<<","<<y1<<"): "<<f_intercept(x1, y1, slope)<<endl;
        cout<<"Another[y/n]?: ";
        cin>>choice;

    }while(choice != 'n' && choice == 'y');
    



return 0;
}

int f_slope(int x1, int y1, int x2, int y2){
    int slope = (y2-y1)/(x2-x1);
    return slope;
}
int f_intercept(int x1, int y1, int a){
    int intercept = y1 - (a * x1);
    return intercept;
}