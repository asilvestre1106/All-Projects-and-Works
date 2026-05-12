#include <iostream>
using namespace std;

class Car{
    string company;
    string model;
    int year;
    public:
        Car(string c, string m, int y){
            company = c;
            model = m;
            year = y;
        }

        string getCompany(){
            return company;
        }
        string getModel(){
            return model;
        }
        int getYear(){
            return year;
        }

};

int main(){

    string c, m;
    int y;
    cout<<"Enter the company: ";
    cin>>c;
    cout<<"Enter the model: ";
    cin>>m;
    cout<<"Enter the year: ";
    cin>>y;
    Car kotse(c, m, y);
    cout<<"Company: "<<kotse.getCompany()<<endl;
    cout<<"Model: "<<kotse.getModel()<<endl;
    cout<<"Year: "<<kotse.getYear();

return 0;
}