#include<iostream>
using namespace std;

int cal_salary(int basic){
	return basic;
}

int  cal_salary(int basic, int bnous){
	return basic+bnous;
}

int  cal_salary(int basic,int bnous,int allowance){
	return basic+bnous+allowance;
}

int main(){
	int basic,bnous,allowance;
	cout<<"Enter basic salary: ";cin>>basic;
	cout<<"Enter Bnous: ";cin>>bnous;
	cout<<"Enter Allowance: ";cin>>allowance;
	
	cout<<"===== Report ====="<<endl;
	cout<<"Basic salary: "<<cal_salary(basic)<<endl;
	cout<<"Salary with bnous: "<<cal_salary(basic,bnous)<<endl;
	cout<<"Salary with bnous and allowance: "<<cal_salary(basic,bnous,allowance)<<endl;
	
	return 0;
}

