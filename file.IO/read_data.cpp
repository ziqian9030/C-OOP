#include<iostream>
#include<fstream>
using namespace std;

int main(){
	int id;
	string name,gender;
	
	ifstream file("employee.txt");
	file>>id;
	file>>name;
	file>>gender;
	
	cout<<"ID: "<<id<<endl;
	cout<<"Name: "<<name<<endl;
	cout<<"Gender: "<<gender<<endl;
	file.close();
}