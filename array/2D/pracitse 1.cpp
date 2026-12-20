#include<iostream>
#include<conio.h>
using namespace std;

char seats[2][3];
bool found;

int main(){
	while(true){
		cout<<"1. Add seats"<<endl;
		cout<<"2. Show seats"<<endl;
		cout<<"3. Search seats"<<endl;
		cout<<"4. Update seats"<<endl;
		cout<<"5. Exit "<<endl;
		int choice;
		cout<<"Enter choice: ";cin>>choice;
		switch(choice){
			case 1:{
				for(int i=0;i<2;i++){
					for(int j=0;j<3;j++){
						cout<<"Enter seats: ";cin>>seats[i][j];		
					}
				}
				getch();
				system("cls");
				break;
			}
			case 2:{
				for(int i=0;i<2;i++){
					for(int j=0;j<3;j++){
						cout<<"  "<<seats[i][j];
					}
					cout<<endl;
				}
				getch();
				system("cls");
				break;
			}
			case 3:{
				char search;
				cout<<"Enter seats to search: ";cin>>search;
				found=false;
				for(int i=0;i<2;i++){
					for(int j=0;j<3;j++){
						if(seats[i][j]== search){
							found = true;
						}
					}
					
				}
				if(found==true){
					cout<<"Seats found"<<endl;
				}else{
					cout<<"No seats found"<<endl;
				}
				getch();
				system("cls");
				break;
			}
			case 4:{
				char update;
				cout<<"Enter seats to update: ";cin>>update;
				found=false;
				for(int i=0;i<2;i++){
					for(int j=0;j<3;j++){
						if(update==seats[i][j]){
							char n_seats;
							cout<<"Enter new seats: ";cin>>n_seats;
							seats[i][j]=n_seats;
							found=true;
						}
					}
				}
				if(found==true){
					cout<<"Seats found"<<endl;
				}else{
					cout<<"No seats found"<<endl;
				}
				getch();
				system("cls");
				break;
			}
			case 5:{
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