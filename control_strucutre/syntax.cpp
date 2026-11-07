#include<iostream>
using namespace std;
int number;

int main(){
	cout<<"Enter a number: ";cin>>number;fflush(stdin);cin.clear();
	if (number>0){
		cout<<"Positive";
	}
	else if (number<0){
		cout<<"Negative";
	}
	else{
		cout<<"0";
	}
	
	return 0;
}