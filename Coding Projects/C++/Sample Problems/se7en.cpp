#include<iostream>
using namespace std;

int main(){
	int size;
	
	cout<<"Input the size of the array: ";
	cin>>size;
	
	cout<<"Input the numbers: ";
	
	int array[size];
	
	
	for(int i = 0; i<size; i++){
		cin>>array[i];
		if(array[i]<-1000||array[i]>1000){
			break;
		}
	}
	
	for(int i = 0; i<size; i++){
		if(array[i]%7==0){	
			cout<<"se7en ";
		} else {
			cout<<array[i]<<" ";
		}
		
	}
	
	return 0;
}