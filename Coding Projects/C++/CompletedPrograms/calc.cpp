#include <iostream>
using namespace std;

int main () {
	
	double num1, num2;
	char op;
	double ans;
	
	cout <<"Welcome! This is a simple calculator made in C++!" << endl;
	cout <<"-----------------------------------------------" << endl;
	cout <<"Please eneter your first number: ";
	cin>> num1;
	cout <<"Please enter your second number: ";
	cin>> num2;
	cout <<"Please enter the operator (q to quit): ";
	cin>> op;
	
	while (op != 'q'){
		switch (op){
			case '+':
				ans = num1 + num2;
				cout <<"This is your answer: " << ans << endl;
				cout <<"-----------------------------------------------" << endl;
				cout <<"Please enter your first number: ";
				cin>> num1;
				cout <<"Please enter your second number: ";
				cin>> num2;
				cout <<"Please enter the operator (q to quit): ";
				cin>> op;
				break;
			case '-':
				ans = num1 - num2;
				cout <<"This is your answer: " << ans << endl;
				cout <<"-----------------------------------------------" << endl;
				cout <<"Please enter your first number: ";
				cin>> num1;
				cout <<"Please enter your second number: ";
				cin>> num2;
				cout <<"Please enter the operator (q to quit): ";
				cin>> op;
				break;
			case '*':
				ans = num1 * num2;
				cout <<"This is your answer: " << ans << endl;
				cout <<"-----------------------------------------------" << endl;
				cout <<"Please enter your first number: ";
				cin>> num1;
				cout <<"Please enter your second number: ";
				cin>> num2;
				cout <<"Please enter the operator (q to quit): ";
				cin>> op;
				break;
			case '/':
				ans = num1 / num2;
				cout <<"This is your answer: " << ans << endl;
				cout <<"-----------------------------------------------" << endl;
				cout <<"Please enter your first number: ";
				cin>> num1;
				cout <<"Please enter your second number: ";
				cin>> num2;
				cout <<"Please enter the operator (q to quit): ";
				cin>> op;
				break;
			default:
				cout<<"Tanga amp di pwede yan";
				return 0;
		}
	}
	cout <<"Thank you!";
	
	return 0;
	
}
