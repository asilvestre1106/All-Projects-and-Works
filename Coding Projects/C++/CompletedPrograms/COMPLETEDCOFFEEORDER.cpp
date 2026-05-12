#include <iostream>
using namespace std;

int main (){
	//Arrays that is separated by what kind of coffee, what type, and what size
	string coffeekind [6]={"", "Salted Caramel", "Cafe Americano", "Caramel Macchiato", "White Cappucino", "Vanilla Blanca"};
	string coffeetype [4]={"", "Hot", "Frappe", "Cold"};
	string coffeesize [4]={"", "Small", "Medium", "Large"};
	string receipt [3];
	
	char start, confirm;
	int kind, type, size;
	
	//start of program
	cout<<"Would you like to order coffee?(y/n): ";
	cin>>start;
	
	while (start!='n'){										//while start is not equal to n, the if-else would run
		if (start == 'y'){
			cout<<"\n1-Salted Caramel\n"<<"2-Cafe Americano\n"<<"3-Caramel Macchiato\n"<<"4-White Cappucino\n"<<"5-Vanilla Blanca\n";
			cout<<"What kind of coffee?:";
			cin>>kind;
			
			switch(kind){									//alternates between cases to check and execute what character was inputted
				case 1:
					receipt[0] = coffeekind[1];
					break;
				case 2:
					receipt[0] = coffeekind[2];
					break;
				case 3:
					receipt[0] = coffeekind[3];
					break;
				case 4:
					receipt[0] = coffeekind[4];
					break;
				case 5:
					receipt[0] = coffeekind[5];
					break;
				default:
					cout<<"Choice is not in the menu!";
					return 0;
			}
				
			cout<<"\n1-Hot\n"<<"2-Frappe\n"<<"3-Cold\n";
			cout<<"What type?: ";
			cin>>type;
			
			switch(type){
				case 1:
					receipt[1] = coffeetype[1];
					break;
				case 2:
					receipt[1] = coffeetype[2];
					break;
				case 3:
					receipt[1] = coffeetype[3];
					break;
				default:
					cout<<"Choice is not in the menu!";
					return 0;
			}
			
			cout<<"\n1-Small\n"<<"2-Medium\n"<<"3-Large\n";
			cout<<"What size?: ";
			cin>>size;
			
			switch (size){
				case 1:						
					receipt[2] = coffeesize[1];
					break;
				case 2:
					receipt[2] = coffeesize[2];
					break;
				case 3:
					receipt[2] = coffeesize[3];
					break;
				default:
					cout<<"Choice is not in the menu!";
					return 0;
			}
			cout<<"Would you like to confirm your order?(y/n): ";
			cin>>confirm;
			
			switch (confirm){
				case 'y':					//confirms the order
					cout<<"\nHere is your order!\n\a";
					cout<<"-"<<receipt[0]<<endl<<"-"<<receipt[1]<<endl<<"-"<<receipt[2]<<endl;
					cout<<"Would you like to order another coffee?: ";
					cin>>start;
					break;
				case 'n':
					cout<<"Would you like to order another coffee?(y/n): ";
					cin>>start;
					break;
				default:
					cout<<"Invalid";
		}
												//if n was inputted, it would exit the program
		}
		else if (start=='n'){
			cout<<"Thank you!";
			return 0;
		}
		else{
			cout<<"Invalid";
		}
		
	}
	cout<<"Thank you!";
	return 0;
}
