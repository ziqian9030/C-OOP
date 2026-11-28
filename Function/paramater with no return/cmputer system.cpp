#include<iostream>
using namespace std;

int code, storage,choice;
string type,brand;

void add(){
	cout<<"Enter BarCode: ";cin>>code;
	cout<<"Enter Storage: ";cin>>storage;
	cout<<"Enter Type: ";cin>>type;
	cout<<"Enter brand: ";cin>>brand;
	cout<<" Added! "<<endl;
}

void show(){
	cout<<"Barcode: "<<code<<endl;
	cout<<"Storage: "<<storage<<endl;
	cout<<"Type: "<<type<<endl;
	cout<<"Brand : "<<brand<<endl;
}

void update(){
	cout<<"Enter New BarCode: ";cin>>code;
	cout<<"Enter New Storage: ";cin>>storage;
	cout<<"Enter New Type: ";cin>>type;
	cout<<"Enter New brand: ";cin>>brand;
	cout<<" Updated! "<<endl;
}

void delete1(){
	storage=0;
	code=0;
	type="none";
	brand="none";
	cout<<"Deleted!"<<endl;
}

void search(){
	float search;
	cout<<"Enter barcode to search: ";cin>>search;
	if (search==code){
		cout<<"Found!"<<endl;
	}else{
		cout<<"No found !"<<endl;
	}
}



int main(){
	while (true){
		cout<<"----- System -----"<<endl;
		cout<<"1.Add "<<endl;
		cout<<"2.Show "<<endl;
		cout<<"3.Update "<<endl;
		cout<<"4.Delete "<<endl;
		cout<<"5.Search "<<endl;
		cout<<"Enter your choice: ";cin>>choice;
		switch(choice){
			case 1:{
				add();
				break;
			}
			case 2:{
				show();
				break;
			}
			case 3:{
				update();
				break;
			}
			case 4:{
				delete1();
				break;
			}
			case 5:{
				search();
				break;
			}
		}
	}
	
}