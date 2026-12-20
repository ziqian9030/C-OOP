#include<iostream>
#include<fstream>
using namespace std;

int id;
string name,gender;

int main(){
	char choice;
	do{
		cout<<"Enter ID: ";cin>>id;
		cout<<"Enter Name: ";cin>>name;
		cout<<"Enter Gender: ";cin>>gender;
		
		ofstream file("employee.txt",ios::app);
		file<<id<<endl;
		file<<name<<endl;
		file<<gender<<endl;
		file.close();
	
		cout<<"do you want to add one more?: (y/n)";cin>>choice;
	}while(choice=='y'||choice=='Y');
}