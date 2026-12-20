#include<iostream>
#include<conio.h>
using namespace std;

int code[6];
string title[6];
float duration[6];
int count=0;
int search;
bool found=false;


int main(){
	while(true){
		cout<<"======= Movie list ======="<<endl;
		cout<<"1. Add movie"<<endl;
		cout<<"2. Display all movies"<<endl;
		cout<<"3. Search movies"<<endl;
		cout<<"4. Update movies"<<endl;
		cout<<"5. Delete movies"<<endl;
		cout<<"6. Exist"<<endl;
		cout<<"Enter your choice: ";cin>>search;
		switch(search){
				case 1:{
					
				if(count<6){
					cout<<"Enter movie code: ";cin>>code[count];
					cout<<"Enter movie title: ";cin>>title[count];
					cout<<"Enter movie duration: ";cin>>duration[count];
					cout<<"Added!"<<endl;
					count++;
				}else{
					cout<<"Space full!"<<endl;
				}
				getch();
				system("cls");
				break;
			}
			
			case 2:{
				for(int i=0;i<count;i++){
					cout<<"Movie code: "<<code[i]<<endl;
					cout<<"Movie title: "<<title[i]<<endl;
					cout<<"Movie duration: "<<duration[i]<<endl;
					cout<<"================================="<<endl;
				}
				if(count==0){
					cout<<"No movie"<<endl;
				}
				getch();
				system("cls");
				break;
			}
			case 3:{
				int search;
				cout<<"Enter movie code to search: ";cin>>search;
				for(int i=0;i<count;i++){
					if(search==code[i]){
						found=true;
					}else{
						found=false;
					}
				}
				if(found=true){
					cout<<"Moive found"<<endl;
				}else{
					cout<<"None movie found"<<endl;
				}
				getch();
				system("cls");
				break;
			}
			case 4:{
				int update;
				cout<<"Enter movie code to update: ";cin>>update;
				for(int i=0;i<count;i++){
					if(update==code[i]){
						cout<<"Enter movie code: ";cin>>code[i];
						cout<<"Enter movie title: ";cin>>title[i];
						cout<<"Enter movie duration: ";cin>>duration[i];
						cout<<"Updated!"<<endl;
						found=true;
					}else{
						found=false;
					}	
				}
				if(found==false){
					cout<<"No movie found"<<endl;
				}
				getch();
				system("cls");
				break;
			}
			case 5:{
				int del;
				cout<<"Enter movie id to delete: ";cin>>del;
				for(int i=0;i<count;i++){
					if(del==code[i]){
						for(int j=i;j<count-1;j++){
							code[j]=code[j+1];
							title[j]=title[j+1];
							duration[j]=duration[j+1];
						}
						count--;
						cout<<"Deleted"<<endl;
						found=true;
					}
				}
				if(found==false){
					cout<<"No movie found"<<endl;
				}
				getch();
				system("cls");
				break;
			}
			case 6:{
				return 0;
				break;
			}
			default:{
				cout<<"Invlid option"<<endl;
				break;
			}
		}
	}
}