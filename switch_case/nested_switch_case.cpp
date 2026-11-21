#include<iostream>
#include<iomanip>
using namespace std;

string f_name, d_name;
int choice,choice2,choice3,f_qty,d_qty;
float f_price,d_price,f_costs,d_costs;

int main(){
	while (true){
		cout<<"-----Menu-----"<<endl;
		cout<<"1.Food"<<endl;
		cout<<"2.Drink"<<endl;
		cout<<"3.Exit"<<endl;
		cout<<"Enter your choice: ";cin>>choice;fflush(stdin);cin.clear();
		switch(choice){
			case 1:{
				cout<<"-----Food-----"<<endl;
				cout<<"1.Pizza"<<endl;
				cout<<"2.Burger"<<endl;
				cout<<"3.Sandwich"<<endl;
				cout<<"4.Chicken"<<endl;
				cout<<"5.Exit"<<endl;
				cout<<"Enter your choice: ";cin>>choice2;fflush(stdin);cin.clear();
				switch(choice2){
					case 1:{
						cout<<"Enter Name: ";cin>>f_name;fflush(stdin);cin.clear();
						cout<<"Enter quantity: ";cin>>f_qty;fflush(stdin);cin.clear();
						cout<<"Enter price: ";cin>>f_price;fflush(stdin);cin.clear();
						f_costs=f_qty*f_price;
						cout<<left<<setw(20)<<"Food name"<<setw(20)<<"Food quntity"<<setw(20)<<"Food price"<<setw(20)<<"Total costs"<<endl;
						cout<<left<<setw(20)<<f_name<<setw(20)<<f_qty<<setw(20)<<f_price<<setw(20)<<f_costs<<endl;
						break;
					}
					case 2:{
						cout<<"Enter Name: ";cin>>f_name;fflush(stdin);cin.clear();
						cout<<"Enter quantity: ";cin>>f_qty;fflush(stdin);cin.clear();
						cout<<"Enter price: ";cin>>f_price;fflush(stdin);cin.clear();
						f_costs=f_qty*f_price;
						cout<<left<<setw(20)<<"Food name"<<setw(20)<<"Food quntity"<<setw(20)<<"Food price"<<setw(20)<<"Total costs"<<endl;
						cout<<left<<setw(20)<<f_name<<setw(20)<<f_qty<<setw(20)<<f_price<<setw(20)<<f_costs<<endl;
						
						break;
					}
					case 3:{
						cout<<"Enter Name: ";cin>>f_name;fflush(stdin);cin.clear();
						cout<<"Enter quantity: ";cin>>f_qty;fflush(stdin);cin.clear();
						cout<<"Enter price: ";cin>>f_price;fflush(stdin);cin.clear();
						f_costs=f_qty*f_price;
						cout<<left<<setw(20)<<"Food name"<<setw(20)<<"Food quntity"<<setw(20)<<"Food price"<<setw(20)<<"Total costs"<<endl;
						cout<<left<<setw(20)<<f_name<<setw(20)<<f_qty<<setw(20)<<f_price<<setw(20)<<f_costs<<endl;
					
						break;
					}
					case 4:{
						cout<<"Enter Name: ";cin>>f_name;fflush(stdin);cin.clear();
						cout<<"Enter quantity: ";cin>>f_qty;fflush(stdin);cin.clear();
						cout<<"Enter price: ";cin>>f_price;fflush(stdin);cin.clear();
						f_costs=f_qty*f_price;
						cout<<left<<setw(20)<<"Food name"<<setw(20)<<"Food quntity"<<setw(20)<<"Food price"<<setw(20)<<"Total costs"<<endl;
						cout<<left<<setw(20)<<f_name<<setw(20)<<f_qty<<setw(20)<<f_price<<setw(20)<<f_costs<<endl;
						
						break;
					}
					case 5:{
						cout<<"Enter Name: ";cin>>f_name;fflush(stdin);cin.clear();
						cout<<"Enter quantity: ";cin>>f_qty;fflush(stdin);cin.clear();
						cout<<"Enter price: ";cin>>f_price;fflush(stdin);cin.clear();
						f_costs=f_qty*f_price;
						cout<<left<<setw(20)<<"Food name"<<setw(20)<<"Food quntity"<<setw(20)<<"Food price"<<setw(20)<<"Total costs"<<endl;
						cout<<left<<setw(20)<<f_name<<setw(20)<<f_qty<<setw(20)<<f_price<<setw(20)<<f_costs<<endl;
						
						break;
					}
					default:{
						cout<<"Invalid choice"<<endl;
						break;
					}
				}
				
				break;
			}
			case 2:{
				cout<<"-----Drink-----"<<endl;
				cout<<"1.Coca"<<endl;
				cout<<"2.Fanta"<<endl;
				cout<<"3.Water"<<endl;
				cout<<"4.Beer"<<endl;
				cout<<"5.Exit"<<endl;
				cout<<"Enter your choice: ";cin>>choice3;
				switch(choice3){
					case 1:{
						cout<<"Enter Name: ";cin>>d_name;fflush(stdin);cin.clear();
						cout<<"Enter quantity: ";cin>>d_qty;fflush(stdin);cin.clear();
						cout<<"Enter price: ";cin>>d_price;fflush(stdin);cin.clear();
						d_costs=d_qty*d_price;
						cout<<left<<setw(20)<<"Drink name"<<setw(20)<<"Drink quntity"<<setw(20)<<"Drink price"<<setw(20)<<"Total costs"<<endl;
						cout<<left<<setw(20)<<d_name<<setw(20)<<d_qty<<setw(20)<<d_price<<setw(20)<<d_costs<<endl;
						
						break;
					}
					case 2:{
						cout<<"Enter Name: ";cin>>d_name;fflush(stdin);cin.clear();
						cout<<"Enter quantity: ";cin>>d_qty;fflush(stdin);cin.clear();
						cout<<"Enter price: ";cin>>d_price;fflush(stdin);cin.clear();
						d_costs=d_qty*d_price;
						cout<<left<<setw(20)<<"Drink name"<<setw(20)<<"Drink quntity"<<setw(20)<<"Drink price"<<setw(20)<<"Total costs"<<endl;
						cout<<left<<setw(20)<<d_name<<setw(20)<<d_qty<<setw(20)<<d_price<<setw(20)<<d_costs<<endl;
						
						break;
					}
					case 3:{
						cout<<"Enter Name: ";cin>>d_name;fflush(stdin);cin.clear();
						cout<<"Enter quantity: ";cin>>d_qty;fflush(stdin);cin.clear();
						cout<<"Enter price: ";cin>>d_price;fflush(stdin);cin.clear();
						d_costs=d_qty*d_price;
						cout<<left<<setw(20)<<"Drink name"<<setw(20)<<"Drink quntity"<<setw(20)<<"Drink price"<<setw(20)<<"Total costs"<<endl;
						cout<<left<<setw(20)<<d_name<<setw(20)<<d_qty<<setw(20)<<d_price<<setw(20)<<d_costs<<endl;
						break;
					}
					case 4:{
						cout<<"Enter Name: ";cin>>d_name;fflush(stdin);cin.clear();
						cout<<"Enter quantity: ";cin>>d_qty;fflush(stdin);cin.clear();
						cout<<"Enter price: ";cin>>d_price;fflush(stdin);cin.clear();
						d_costs=d_qty*d_price;
						cout<<left<<setw(20)<<"Drink name"<<setw(20)<<"Drink quntity"<<setw(20)<<"Drink price"<<setw(20)<<"Total costs"<<endl;
						cout<<left<<setw(20)<<d_name<<setw(20)<<d_qty<<setw(20)<<d_price<<setw(20)<<d_costs<<endl;
						break;
					}
					case 5:{
						cout<<"Enter Name: ";cin>>d_name;fflush(stdin);cin.clear();
						cout<<"Enter quantity: ";cin>>d_qty;fflush(stdin);cin.clear();
						cout<<"Enter price: ";cin>>d_price;fflush(stdin);cin.clear();
						d_costs=d_qty*d_price;
						cout<<left<<setw(20)<<"Drink name"<<setw(20)<<"Drink quntity"<<setw(20)<<"Drink price"<<setw(20)<<"Total costs"<<endl;
						cout<<left<<setw(20)<<d_name<<setw(20)<<d_qty<<setw(20)<<d_price<<setw(20)<<d_costs<<endl;
						break;
					}
					default:{
						cout<<"Invalid choice"<<endl;
						break;
					}
					}
				}
				case 3:{
				cout<<"Thank you!"<<endl;
//				break;
				return 0;
			}
			default:{
				cout<<"Invalid choice"<<endl;
				break;
			}
				break;
			}
			
		
		}
		return 0;
	}
