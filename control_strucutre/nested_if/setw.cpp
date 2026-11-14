#include<iostream>
#include<conio.h>
#include<iomanip>
using namespace std;

string name,p_name;
int passw,choice,id,qty;
float price;
char key=0;


int main(){

		cout<<"Enter username: ";cin>>name;fflush(stdin);cin.clear();
		if (name=="ziqian"){
			cout<<"Enter password: ";cin>>passw;fflush(stdin);cin.clear();
			if (passw=111){
			
				while(true){
					key = getch();
					if(key == 27){
						break;
					}
					cout<<"-----Menu-----"<<endl;
					cout<<"1. Add product"<<endl;
					cout<<"2. Show product"<<endl;
					cout<<"3. Search product"<<endl;
					cout<<"Enter your choice: ";cin>>choice;fflush(stdin);cin.clear();
					
				if(choice == 1){
				
					cout<<"Enter product name: ";cin>>p_name;
					cout<<"Enter product ID: ";cin>>id;
					cout<<"Enter product price: ";cin>>price;
					cout<<"Enter p
					roduct quntity: ";cin>>qty;
					cout<<"The product has been added! "<<endl;
				}else if(choice==2){
					cout<<left<<setw(25)<<"ID"<<setw(25)<<"Product name"<<setw(25)<<"Product price"<<setw(25)<<"Product quntity"<<endl;
					cout<<left<<setw(25)<<id<<setw(25)<<p_name<<setw(25)<<price<<setw(25)<<qty<<endl;
				}else if (choice==3){
					cout<<"1. Search by ID"<<endl;
					cout<<"2. Search by Name"<<endl;
					int choice2;
					cout<<"Enter your choice: ";cin>>choice2;fflush(stdin);cin.clear();
					if (choice2==1){
						int s_id;
						cout<<"Enter ID: ";cin>>s_id;
						if (s_id==id){
							cout<<"Product found!"<<endl;
						}else{
							cout<<"No product found!"<<endl;
						}
					}else if (choice==2){
						string s_name;
						cout<<"Enter name: ";cin>>s_name;
						if (s_name==name){
							cout<<"Product found!"<<endl;
						}else{
							cout<<"No product has been found!"<<endl;
						}
					}
				}else{
					cout<<"Invalid option";
				}
					
				}
				
				
			}else{
				cout<<"Wrong password"<<endl;
				}
		
				return 0;
			}
		}



		
		
		