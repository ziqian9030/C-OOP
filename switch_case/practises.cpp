#include<iostream>
#include<iomanip>
using namespace std;

int choice1, qty;
float price, pro_id, costs;
string pro_name;

int main(){
	while(true){
	cout<<"-----Menu-----"<<endl;
	cout<<"1. View product"<<endl;
	cout<<"2.Buy product"<<endl;
	cout<<"3.View Bill"<<endl;
	cout<<"4.Reset Bill"<<endl;
	cout<<"5.Exit"<<endl;
	
	cout<<"Enter your choice: ";cin>>choice1;fflush(stdin);cin.clear();
	switch(choice1){
		case 1:{
			cout<<left<<setw(20)<<"Product ID"<<setw(20)<<"Product name"<<setw(20)<<"Product price"<<endl;
			cout<<left<<setw(20)<<"1414"<<setw(20)<<"Coca"<<setw(20)<<"$10"<<endl;
//			cout<<left<<setw(20)<<"1515"<<setw(20)<<"Rice"<<setw(20)<<"$20"<<endl;
//			cout<<left<<setw(20)<<"1616"<<setw(20)<<"Bread"<<setw(20)<<"$30"<<endl;
			break;
		}
		case 2:{
			cout<<"Enter product ID: ";cin>>pro_id;fflush(stdin);cin.clear();
			if (pro_id==1414){
				cout<<"Enter produce name: ";cin>>pro_name;fflush(stdin);cin.clear();
				cout<<"Enter quantity: ";cin>>qty;fflush(stdin);cin.clear();
				cout<<"Enter product price: ";cin>>price;fflush(stdin);cin.clear();
				cout<<"The product has been bought!"<<endl;	
			}
			else{
				cout<<"Wrong ID"<<endl;
			}
			
			break;
		}
		case 3:{
			costs=price*qty;
			cout<<left<<setw(20)<<"Product ID"<<setw(20)<<"Product name"<<setw(20)<<"Product price"<<setw(20)<<"Total price"<<endl;
			cout<<left<<setw(20)<<pro_id<<setw(20)<<pro_name<<setw(20)<<price<<"$"<<costs<<endl;
			break;
		}
		case 4:{
			costs=0;
			pro_id=0;
			pro_name="none";
			price=0;
			cout<<"Bill rest!"<<endl;
			cout<<left<<setw(20)<<"Product ID"<<setw(20)<<"Product name"<<setw(20)<<"Product price"<<setw(20)<<"Total price"<<endl;
			cout<<left<<setw(20)<<pro_id<<setw(20)<<pro_name<<setw(20)<<price<<"$"<<costs<<endl;
			;
			break;
		}
		case 5:{
			cout<<"Thank you!"<<endl;
			break;
		}
		default:{
			cout<<"Invalid choice"<<endl;
			break;
		}
	}
	}

	return 0;
}