#include<iostream>
#include<fstream>
using namespace std;
int id,age;
string name,gender;

int main(){
	cout<<"Enter ID: ";cin>>id;
	cout<<"Enter Gender: ";cin>>gender;
	cout<<"Enter Name: ";cin>>name;
	cout<<"Enter Age: ";cin>>age;
	
	ofstream file("student.txt");
	
	file<<id<<endl;
	file<<gender<<endl;
	file<<name<<endl;
	file<<age<<endl;
	
	file.close();
	
	cout<<"students added"<<endl;
	
}