#include <iostream>
using namespace std;

int main(){
	int id,age,salary;
	string f_name,l_name;
	char gender;
	
	cout<<" ----- Employee data input ----- "<<endl;
	cout<<"\tEnter ID: ";cin>>id;fflush(stdin);cin.clear();
	cout<<"\tEnter First name: ";cin>>f_name;fflush(stdin);cin.clear();
	cout<<"\tEnter Last name: ";cin>>l_name;fflush(stdin);cin.clear();
	cout<<"\tEnter Gender: ";cin>>gender;fflush(stdin);cin.clear();
	cout<<"\tEnter Age: ";cin>>age;fflush(stdin);cin.clear();
	cout<<"\tEnter Salary: ";cin>>salary;fflush(stdin);cin.clear();
	
	cout<<"----- Employee Data Output -----"<<endl;
	cout<<"\tID: "<<id<<endl;
	cout<<"\tFirst name: "<<f_name<<endl;
	cout<<"\tLast name: "<<l_name<<endl;
	cout<<"\tGender: "<<gender<<endl;
	cout<<"\tAge: "<<age<<endl;
	cout<<"\tSalary: "<<salary<<endl;
	
	return 0;
}