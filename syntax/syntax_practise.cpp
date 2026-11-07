#include <iostream>
using namespace std;

int main(){
	int id;
	string name;
	char gender;
	int age;
	string address;
	
	cout<<"Enter ID: ";cin>>id;
	cout<<"Enter Name: ";cin>>name;
	cout<<"Enter Gender: ";cin>>gender;
	cout<<"Enter Age: ";cin>>age;
	cout<<"Enter Address: ";cin>>address;
	
	
	cout<<"----- Information-----"<<endl;
	cout<<"ID: "<<id<<endl;
	cout<<"Name: "<<name<<endl;
	cout<<"Gender: "<<gender<<endl;
	cout<<"Age: "<<age<<endl;
	cout<<"Address: "<<address<<endl;
	
	return 0;
}