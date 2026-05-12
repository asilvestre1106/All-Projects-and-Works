#include <iostream>
using namespace std;

int main(){
	char start, op;
	double num1, num2, ans;

	cout<<"Start program?(y/n): ";
	cin>>start;

while (start !='n' && start == 'y'){
	if (start=='y'){
		cout<<"\nPlease enter your equation: ";
		cin>>num1>>op>>num2;
		switch (op){
			case '+':
				ans = num1 + num2;
				cout<<"Here is your answer: "<<ans;
				cout<<"\nContinue?(y/n): ";
				cin>>start;
				break;
			case '-':
				ans = num1 - num2;
				cout<<"Here is your answer: "<<ans;
				cout<<"\nContinue?(y/n): ";
				cin>>start;
				break;
			case '*':
				ans = num1 * num2;
				cout<<"Here is your answer: "<<ans;
				cout<<"\nContinue?(y/n): ";
				cin>>start;
				break;
			case '/':
				ans = num1 / num2;
				cout<<"Here is your answer: "<<ans;
				cout<<"\nContinue?(y/n): ";
				cin>>start;
				break;
			default:
				cout<<"Invalid equation!";
				break;
		}
	} break;
}
cout<<"Thank you!";

	return 0;
}