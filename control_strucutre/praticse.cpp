#include<iostream>
using namespace std;

int num;
int main(){
	cout<<"Enter a number between 0 to 100: ";cin>>num;fflush(stdin);cin.clear();
	
	if(num>=50 && num<=100){
		cout<<"Pass";
	}
	else if(num<50 && num>=0){
		cout<<"Fail";
	}
	else{
		cout<<"Invalid number";
	}
	
	return 0;
}