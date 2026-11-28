#include<iostream>
using namespace std;
string name,position;
float salary,bounus;

float calu_salary(float salary, float bounus){
	float total_salary=salary+bounus;
	return total_salary;
}

int main(){
	cout<<"Enter Name: ";cin>>name;
	cout<<"Enter Position: ";cin>>position;
	cout<<"Enter Basic salary: ";cin>>salary;
	cout<<"Enter Monthly Bonus: ";cin>>bounus;
	float total=calu_salary(salary,bounus);
	
	cout<<"Name: "<<name<<endl;
	cout<<"Position: "<<position<<endl;
	cout<<"Basic salary: "<<salary<<endl;
	cout<<"Monthly Bonus: "<<bounus<<endl;
	cout<<"----------"<<endl;
	cout<<"Total salary: "<<total<<endl;
	cout<<"----------";
	return 0;
	
}