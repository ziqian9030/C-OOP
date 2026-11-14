#include<iostream>
using namespace std;
int choice;

int main(){
	cout<<"-----Menu-----"<<endl;
	cout<<"1. Start game"<<endl;
	cout<<"2. Open setting"<<endl;
	cout<<"3. Exit"<<endl;
	cout<<"Enter your choice: ";cin>>choice;fflush(stdin);cin.clear();
	switch(choice){
		case 1:{
			cout<<"Start game"<<endl;
			break;
		}
		case 2:{
			cout<<"Setting"<<endl;
			break;
		}
		case 3:{
			cout<<"BYE BYE"<<endl;
			break;
		}
		default:{
			cout<<"Invalid choice"<<endl;
			break;
		}
	}
	return 0;
}