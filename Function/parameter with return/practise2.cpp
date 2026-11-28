#include<iostream>
using namespace std;

float el_unit, unit=0.75;

float cal(){
	cout<<"Enter electricity unit: ";cin>>el_unit;
	float unit=0.75;
	float total=el_unit*unit;
	return total;
}

int main(){
	float total=cal();
	cout<<"----- Electricity Bill -----"<<endl;
	cout<<"Electricity units: "<<el_unit<<endl;
	cout<<"Price per unit: "<<unit<<endl;
	cout<<"Total price:  "<<total<<endl;
	
	return 0;
	
	
}