#include <iostream>
using namespace std;
float num1,num2;

float add(float num1, float num2){
	float addition=num1+num2;
	return num1+num2;
}

float subtract(float num1, float num2){
	float subtraction=num1-num2;
	return subtraction;
}

float multi(float num1, float num2){
	float multi=num1*num2;
	return multi;
}

float divi(float num1, float num2){
	float divi=num1/num2;
	return divi;
}

int main(){
	cout<<"Enter first number: ";cin>>num1;
	cout<<"Enter second number: ";cin>>num2;
	float plus=add(num1,num2);
	float minus=subtract(num1,num2);
	float times=multi(num1,num2);
	float over=divi(num1,num2);
	
	cout<<"Addition: "<<plus<<endl;
	cout<<"Subtraction: "<<minus<<endl;
	cout<<"Mutliplication: "<<times<<endl;
	cout<<"Division: "<<over<<endl;
//	
	return 0;
}