#include<iostream>
using namespace std;
int age;
string name,gender;

void infor(int age, string name,string gender){
	cout<<"Student age: "<<age<<endl;
	cout<<"Student name: "<<name<<endl;
	cout<<"Student gender: "<<gender<<endl;
}

int main(){
	cout<<"Enter age: ";cin>>age;
	cout<<"Enter name: ";cin>>name;
	cout<<"Enter gender: ";cin>>gender;
	infor(age,name,gender);
	return 0;
}