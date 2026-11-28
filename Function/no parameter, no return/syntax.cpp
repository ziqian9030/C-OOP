#include<iostream>
using namespace std; 
string name,gender;
int age;

void print(){
	cout<<"hello"<<endl;
}

void infor(){
	cout<<"Enter name: ";cin>>name;
	cout<<"Enter age: ";cin>>age;
	cout<<"Enter gender: ";cin>>gender;
	
	cout<<"Student name: "<<name<<endl;
	cout<<"Student age: "<<age<<endl;
	cout<<"Student gender: "<<gender<<endl;
}

int main(){
	print();
	infor();
	return 0;
}


