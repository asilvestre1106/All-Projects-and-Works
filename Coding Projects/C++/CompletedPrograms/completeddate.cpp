#include <iostream>
using namespace std;

struct compdate{
  int dayy;
  string monnth;
  int yearr;  
};

int main(){
    string months[]={"","January","February","March","April","May","June","July","August","September","October","November","December"};
    
    int day,mnth,year;
    
    cout<<"Enter your day: ";
    cin>>day;
    cout<<"Enter your month (in numbers): ";
    cin>>mnth;
    cout<<"Enter your year: ";
    cin>>year;

    
    if (mnth==2&&day>29){
        cout<<"Invalid date";
        return 0;
    } else if (mnth==4||mnth==6||mnth==9||mnth==11&&day>30){
        cout<<"Invalid date";
        return 0;
    } else if (mnth==1||mnth==3||mnth==5||mnth==7||mnth==8||mnth==10||mnth==12&&day>31){
        cout<<"Invalid date";
        return 0;
    }
    
    compdate CompletedDate;
        CompletedDate.dayy = day;
        CompletedDate.monnth = months[mnth];
        CompletedDate.yearr = year;

    cout<<"Here is your date: "<<CompletedDate.monnth<<" "<<CompletedDate.dayy<<", "<<CompletedDate.yearr;

}