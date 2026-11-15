#include<iostream>
#include<conio.h>
using namespace std;

int choice,id,age,search,update;
string name,gender,position;
float salary;
char key;



int main(){
	while(true){
		
		cout<<"-----Welcome-----"<<endl;
		cout<<"1. Add employee"<<endl;
		cout<<"2. Show employee"<<endl;
		cout<<"3.Search employee"<<endl;
		cout<<"4.Update employee"<<endl;
		cout<<"Enter your choice: ";cin>>choice;fflush(stdin);cin.clear();
		switch(choice){
			case 1:{
				cout<<"Enter ID: ";cin>>id;fflush(stdin);cin.clear();
				cout<<"Enter Name: ";cin>>name;fflush(stdin);cin.clear();
				cout<<"Enter Age: ";cin>>age;fflush(stdin);cin.clear();
				cout<<"Enter Gender: ";cin>>gender;fflush(stdin);cin.clear();
				cout<<"Enter Position: ";cin>>position;fflush(stdin);cin.clear();
				cout<<"Enter Salary: ";cin>>salary;fflush(stdin);cin.clear();
				cout<<"Employee Added!"<<endl;
				getch();
				system("cls");
				break;
			}
			case 2:{
				cout<<"Employee ID: "<<id<<endl;
				cout<<"Employee Name: "<<name<<endl;
				cout<<"Employee Age: "<<age<<endl;
				cout<<"Employee Gender: "<<gender<<endl;
				cout<<"Employee Position: "<<position<<endl;
				cout<<"Employee Salary: "<<salary<<endl;
				cout<<"You can press ESC or Enter to exit the program"<<endl;
				getch();
				system("cls");
				break;
			}
			case 3:{
				cout<<"Enter Employee ID to search: ";cin>>search;
				if(search==id){
					cout<<"Employee ID: "<<id<<endl;
					cout<<"Employee Name: "<<name<<endl;
					cout<<"Employee Age: "<<age<<endl;
					cout<<"Employee Gender: "<<gender<<endl;
					cout<<"Employee Position: "<<position<<endl;
					cout<<"Employee Salary: "<<salary<<endl;
					cout<<"You can press ESC or Enter to exit the program"<<endl;
					getch();
					system("cls");
				}else{
					cout<<"Invalid choice"<<endl;
				}
				
				break;
			}
			case 4:{
				cout<<"Enter Employee ID to Update: ";cin>>update;
				if(update==id){
					cout<<"Enter New ID: ";cin>>id;fflush(stdin);cin.clear();
					cout<<"Enter New Name: ";cin>>name;fflush(stdin);cin.clear();
					cout<<"Enter New Age: ";cin>>age;fflush(stdin);cin.clear();
					cout<<"Enter New Gender: ";cin>>gender;fflush(stdin);cin.clear();
					cout<<"Enter New Position: ";cin>>position;fflush(stdin);cin.clear();
					cout<<"Enter New Salary: ";cin>>salary;fflush(stdin);cin.clear();
					cout<<"Employee Updated!"<<endl;
					getch();
					system("cls");
				}else{
					cout<<"No Employee fund!"<<endl;
					getch();
					system("cls");
				}
				break;
			}
			default:{
				cout<<"Invalid choice"<<endl;
				break;
			}
		}
		
		key=getch();
		if(key==27){
			cout<<"BYE BYE"<<endl;
			break;
		}
	
	}
	return 0;
}