#include <cmath>
#include <cstdio>
#include <vector>
#include <iostream>
#include <algorithm>
#include <string>
#include <iomanip>
using namespace std;

class Room{
  private:
    string name, number, bedSizes;
    bool isAvailable = 0;
    bool hasAircon = 0;
    float price;
    
  public:
    void setName(string n){
         name = n;
    }
    void setNumber(string num){
        number = num;
    }
    void setbedSizes(string bs){
        bedSizes = bs;
    }
    void setPrice(float p){
        price = p;
    }
    void setAvailable(int iA){
        isAvailable = iA;
    }
    void setAircon(int hA){
        hasAircon = hA;
    }
    //===================================================
    string getName(){
        return name;
    }
    string getNumber(){
        return number;
    }
    string getbedSizes(){
        return bedSizes;
    }
    bool getAvailable(){
        return isAvailable;
    }
    bool getAircon(){
        return hasAircon;
    }
    float getPrice(){
        return price;
    }
};

int main() {
    
    string n, number, bs;
    float p;
    int iA = 0;
    int hA = 0;
    int nor;
    cin>>nor;
    if(nor<0){
        return 0;
    }
    Room room[nor];
    
    for(int i = 0; i<nor; i++){
        cin.ignore();
        getline(cin, n);
        room[i].setName(n);

        cin>>number;
        room[i].setNumber(number);
        
        cin.ignore();
        getline(cin, bs);
        room[i].setbedSizes(bs);

        cin>>iA;
        room[i].setAvailable(iA);

        cin>>hA;
        room[i].setAircon(hA);

        cin>>p;
        if(p<0){
            return 0;
        }
        room[i].setPrice(p);
        
        cout<<room[i].getName()<<" - "<<room[i].getNumber()<<" ("<<"Php "<<setprecision(2)<<fixed<<room[i].getPrice()<<") | ";
        cout<<room[i].getbedSizes()<<" | ";
        cout<<(room[i].getAircon() ? "With Aircon" : "No Aircon ")<<" | ";
        cout<<(room[i].getAvailable() ? "Available" : "Reserved")<<"\n";
        
    }
    
    return 0;
}
