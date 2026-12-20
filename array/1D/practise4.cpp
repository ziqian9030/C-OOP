#include<iostream>
using namespace std;
bool found=false;
int id[5];
string name[5];
float score[5];
int count=0;

int main(){
	while(true){
		cout<<"========== Menu =========="<<endl;
		cout<<"1. Add student"<<endl;
		cout<<"2. Show student"<<endl;
		cout<<"3. Search student"<<endl;
		cout<<"4. Exit"<<endl;
		int choice;
		cout<<"Enter your choice: ";cin>>choice;
		switch(choice){
			case 1:{
				if(count<5){
					cout<<"Enter ID: ";cin>>id[count];
					cout<<"Enter Name: ";cin>>name[count];
					cout<<"Enter Score: ";cin>>score[count];
					count++;
				}else{
					cout<<"No space"<<endl;	
				}
				break;
			}
			case 2:{
				for(int i=0;i<count;i++){
					cout<<"Student ID: "<<id[i]<<endl;
					cout<<"Student Name: "<<name[i]<<endl;
					cout<<"Student Score: "<<score[i]<<endl;
					cout<<"----------------------------------"<<endl;
				}
				break;
			}
			case 3:{
				int search;
				cout<<"Enter Student to search: ";cin>>search;
				for(int i=0;i<count;i++){
					if(search== id[i]){
						cout<<"Student ID: "<<id[i]<<endl;
						cout<<"Student Name: "<<name[i]<<endl;
						cout<<"Student Score: "<<score[i]<<endl;
						cout<<"----------------------------------"<<endl;
						found=true;
					}
				}
				if(found==false){
					cout<<"No student found"<<endl;
				}
				break;
			}
			case 4:{
				return 0;
				break;
			}
		}
	}
}