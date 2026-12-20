#include<iostream>
#include<fstream>
using namespace std;
int id,price,qty;
string name;
//char choice;


int main(){
	char choice;

	do{
		cout<<"Enter name: ";cin>>name;
		cout<<"Enter ID: ";cin>>id;
		cout<<"Enter Price: ";cin>>price;
		cout<<"Enter quantity: ";cin>>qty;
		
		ofstream file("product.txt",ios::app);
		
		file<<id<<endl;
		file<<name<<endl;
		file<<price<<endl;
		file<<qty<<endl;
		file.close();
		cout<<"Do you want to add anthoer one?: (y/n)";cin>>choice;
		
		
	}while(choice=='y'||choice=='Y');
}