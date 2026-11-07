#include <iostream>
using namespace std;

int main(){
	int id,age,salary;
	string f_name,l_name;
	char gender;
	
	cout<<" ----- Employee data input ----- "<<endl;
	cout<<"\tEnter ID: ";cin>>id;
	cout<<"\tEnter First name: ";cin>>f_name;
	cout<<"\tEnter Last name: ";cin>>l_name;
	cout<<"\tEnter Gender: ";cin>>gender;
	cout<<"\tEnter Age: ";cin>>age;
	cout<<"\tEnter Salary: ";cin>>salary;
	
	cout<<"----- Employee Data Output -----"<<endl;
	cout<<"\tID: "<<id<<endl;
	cout<<"\tFirst name: "<<f_name<<endl;
	cout<<"\tLast name: "<<l_name<<endl;
	cout<<"\tGender: "<<gender<<endl;
	cout<<"\tAge: "<<age<<endl;
	cout<<"\tSalary: "<<salary<<endl;
	
	return 0;
}