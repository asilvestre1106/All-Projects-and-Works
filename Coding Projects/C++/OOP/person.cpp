#include <iostream>
using namespace std;

class Person{
    int age;
    string name, country;
    public:
        Person(int x, string a, string c){
            age = x;
            name = a;
            country = c;
        }
        string getName(){
            return name;
        }
        string getCountry(){
            return country;
        }
        int getAge(){
            return age;
        }
};

int main(){

    
    int a;
    string n, c;
    cout<<"Enter your age: ";
    cin>>a;
    cout<<"Enter your name: ";
    cin>>n;
    cout<<"Enter your country: ";
    cin>>c;
    Person person(a, n, c);
    cout<<"Name: "<<person.getName()<<endl;
    cout<<"Age: "<<person.getAge()<<endl;
    cout<<"Country: "<<person.getCountry();

return 0;
}