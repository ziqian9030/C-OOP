#include<iostream>
using namespace std;

string name;
int pasw;

int main(){
	cout<<"Enter username: ";cin>>name;fflush(stdin);cin.clear();
	cout<<"Enter password: ";cin>>pasw;fflush(stdin);cin.clear();
	if (name=="admin" && pasw==1234){
		cout<<" Login successful!";
	}
	else{
		cout<<"Invalide information";
	}
	
	return 0;
}