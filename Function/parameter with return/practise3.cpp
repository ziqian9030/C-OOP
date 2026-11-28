#include<iostream>
using namespace std;

float balance,withdraw;

float bank(){
	cout<<"Enter Bank balance: ";cin>>balance;
	cout<<"Enter your with draw: ";cin>>withdraw;
	float after_bal=balance-withdraw;
	return after_bal;
}

int main(){
	float final=bank();
	cout<<"----- ATM SYSTEM -----"<<endl;
	cout<<" Account Balance: "<<balance<<endl;
	cout<<" With draw amount: "<<withdraw<<endl;
	cout<<" Final balance: "<<final<<endl;
	return 0;
}