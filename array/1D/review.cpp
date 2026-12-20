#include<iostream>
#include<conio.h>
using namespace std;

bool found=false;
int numbers[5], count=0;

int main(){
	while(true){
		cout<<"1. Add number"<<endl;
		cout<<"2. Show number"<<endl;
		cout<<"3. Search number"<<endl;
		cout<<"4. Exit"<<endl;
		int choice;
		cout<<"Enter your choice: ";cin>>choice;fflush(stdin);cin.clear();
		switch(choice){
			case 1:{
				if(count<6){
					cout<<"Enter number: ";cin>>numbers[count];
					count++;
				}else{
					cout<<"Array full!"<<endl;
				}
				break;
			}
			case 2:{
				for(int i=0;i<count;i++){
					cout<<"Number: "<<numbers[i]<<endl;
				}
				break;
			}
			case 3:{
				
				int search;
				cout<<"Enter number to search: ";cin>>search;
				for(int i=0;i<count;i++){
					if(numbers[i]==search){
						found=true;
					}else{
						found=false;
					}
				}
				if(found==true){
					cout<<"Number found"<<endl;
					
				}else{
					
					cout<<"Number not found"<<endl;
				}
				break;
			}
			case 4:{
				return 0;
				break;
			}
			default:{
				cout<<"Invalid choice"<<endl;
				break;
			}
		}	
	}

}