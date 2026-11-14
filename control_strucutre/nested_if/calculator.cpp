#include<iostream>
using namespace std;

float num1,num2,anw;
int choice;

int main(){
	cout<<"----- Calculator-----"<<endl;
	cout<<"1. Addition"<<endl;
	cout<<"2. Subtraction"<<endl;
	cout<<"3. Mulitplication"<<endl;
	cout<<"4. Divison"<<endl;
	cout<<"Enter your first number: ";cin>>num1;fflush(stdin);cin.clear();
	cout<<"Enter your second number: ";cin>>num2;fflush(stdin);cin.clear();
	cout<<"Enter your choice: ";cin>>choice;fflush(stdin);cin.clear();
	if (choice==1){
		anw=num1+num2;
		cout<<"The answer is: "<<anw<<endl;
	}else if(choice==2){
		anw=num1-num2;
		cout<<"The answer is: "<<anw<<endl;
	}else if(choice==3){
		anw=num1*num2;
		cout<<"The answer is: "<<anw<<endl;
	}else if(choice==4){
		anw=num1/num2;
		cout<<"The answer is: "<<anw<<endl;
	}else{
		cout<<"Invalid choice"<<endl;
	}
return 0;
}