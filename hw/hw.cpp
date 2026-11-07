#include<iostream>
#include<conio.h>
using namespace std;

int main(){
	int id,age;
	float khmer,math,english,physics;
	string name,gender;
	
	cout<<"Enter ID: ";cin>>id;fflush(stdin);cin.clear();
	cout<<"Enter Age:";cin>>age;fflush(stdin);cin.clear();
	cout<<"Enter Khmer score: ";cin>>khmer;fflush(stdin);cin.clear();
	cout<<"Enter Math score: ";cin>>math;fflush(stdin);cin.clear();
	cout<<"Enter English score: ";cin>>english;fflush(stdin);cin.clear();
	cout<<"Enter Physics scroe: ";cin>>physics;fflush(stdin);cin.clear();
	cout<<"Enter Name: ";cin>>name;fflush(stdin);cin.clear();
	cout<<"Enter Gender: ";cin>>gender;fflush(stdin);cin.clear();
	
	getch();
	system("cls");
	
	cout<<"----- Infor-----"<<endl;
	cout<<"ID: "<<id<<endl;
	cout<<"Age: "<<age<<endl;
	cout<<"Khmer: "<<khmer<<endl;
	cout<<"Math: "<<math<<endl;
	cout<<"English: "<<english<<endl;
	cout<<"Physics: "<<physics<<endl;
	cout<<"Name: "<<name<<endl;
	cout<<"Gender: "<<gender<<endl;
	
	return 0;
}