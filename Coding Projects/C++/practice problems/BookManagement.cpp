#include <iostream>
#include <cstring>
#include <cctype>
#include <string>
using namespace std;

class Library{
    private:
    string title, author, genre;
    int stock;
    public:
    Library(string settitle = "", string setauthor="", string setgenre="", int setstock=0){
        title = settitle;
        author = setauthor;
        genre = setgenre;
        stock = setstock;
    }
    string getTitle(){return title;}
    string getAuthor(){return author;}
    string getGenre(){return genre;}
    int getStock(){return stock;}
    void displayLibrary(){
        cout<<title<<" by "<<author<<endl;
        cout<<"Genre: "<<genre<<endl;
        cout<<"Stocks left: "<<stock<<endl;
    }
};

void display(){
    cout<<"Please select your choice\n";
    cout<<"1. Add book\n";
    cout<<"2. Remove book\n";
    cout<<"3. Search book (title)\n";
    cout<<"4. Search book (author)\n";
    cout<<"5. Display all books\n";
    cout<<"6. Borrow book\n";
    cout<<"7. Return Book\n";
    cout<<"8. Exit\n";
}

int updatebookcount(int &x){
    return x;
}

void addbook(string &t, string &a, string &g, int &s, int &b){
    cout<<"How many would you like to add?: ";
    cin>>b;
    updatebookcount(b);
    for(int i = 0; i<b; i++){
        cout<<"Title: ";
        cin.ignore();
        getline(cin, t);
        cout<<"Author: ";
        getline(cin, a);
        cout<<"Genre: ";
        getline(cin, g);
        cout<<"How many are available?: ";
        cin>>s;
    }
}

int main(){
    string ti, au, ge;
    int sto, choice, book = 0;
    Library lib[book];
    bool isOn = true;
    while(isOn){
        display();
        if(book == 0){
            cout<<"The library is currently empty!\n";
            cout<<"Would you like to add books? (0-Yes | 1-No): ";
            cin>>choice;
            if(choice == 0){

                lib[i] = Library(ti, au, ge, sto);
                }
            }
        }
    }

    




return 0;
}