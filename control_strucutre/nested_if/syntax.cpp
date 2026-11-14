#include<iostream>
using namespace std;

float balance=10000 , code;

int main(){
	cout<<"Enter PIN Code: ";cin>>code;fflush(stdin);cin.clear();
	if (code==111){
		cout<<"----Welcome----"<<endl;
		cout<<"1. View Balance"<<endl;
		cout<<"2. Dposite money"<<endl;
		cout<<"3. Withdraw money"<<endl;
		cout<<"4. Search account"<<endl;
		
		int choice;	
		cout<<"Enter your choice: ";cin>>choice;fflush(stdin);cin.clear();
		if(choice==1){
			cout<<"Yur Balance is : "<<balance<<endl;
		}else if(choice==2){
			float depo;
			cout<<"Enter how many you want to deposite: ";cin>>depo;fflush(stdin);cin.clear();
			balance+=depo;
			cout<<"Now the balance is: "<<balance<<endl;
		}else if(choice==3){
			float withdraw;
			cout<<"How many do you want to withdraw: ";cin>>withdraw;fflush(stdin);cin.clear();
			balance-=withdraw;
			cout<<"Now your balance is: "<<balance<<endl;	
		}else{
			int search;
			cout<<"Enter account code: ";cin>>search;fflush(stdin);cin.clear();
			if (search==111){
				cout<<"Account found!";
			}else{
				cout<<"No account found!";
			}
		}
	}else{
		cout<<"Wrong PIN!";
	}
	
	return 0;
}         