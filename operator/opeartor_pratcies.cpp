#include<iostream>
#include<conio.h>
using namespace std;

int main(){
	int id;
	string name;
	float math,english,khmer,total_score,avg;
	
	cout<<"Enter ID: ";cin>>id;fflush(stdin);cin.clear();
	cout<<"Enter Name: ";cin>>name;fflush(stdin);cin.clear();
	cout<<"Enter Math score: ";cin>>math;fflush(stdin);cin.clear();
	cout<<"Enter English score: ";cin>>english;fflush(stdin);cin.clear();
	cout<<"Enter Khmer score: ";cin>>khmer;fflush(stdin);cin.clear();
	
	getch();
	system("cls");
	
	
	total_score=math+english+khmer;
	avg=total_score/3;
	
	cout<<"----Result----"<<endl;
	cout<<"ID: "<<id<<endl;
	cout<<"Name: "<<name<<endl;
	cout<<"Math score: "<<math<<endl;
	cout<<"English score: "<<english<<endl;
	cout<<"Khmer score: "<<khmer<<endl;
	cout<<"Total score: "<<total_score<<endl;
	cout<<"Avg Score: "<<avg<<endl;
	
	return 0;
	
}