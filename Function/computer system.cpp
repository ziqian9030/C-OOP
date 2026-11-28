#include<iostream>
using namespace std;

int pro_ID,pro_stock;
float pro_price;
string pro_category,pro_brand,pro_name;


void menu1(){
	cout<<"=========="<<endl;
	cout<<"Techzon computer shop"<<endl;
	cout<<"=========="<<endl;
	cout<<"1.Product management"<<endl;
	cout<<"2.Sales management"<<endl;
	cout<<"3.Exit"<<endl;
}

void menu2(){

	cout<<"------- Product mangement-------"<<endl;
	cout<<"1. Add product"<<endl;
	cout<<"2. Show product"<<endl;
	cout<<"3. Update product"<<endl;
	cout<<"4. Search product"<<endl;
	cout<<"5. Delete product"<<endl;
	cout<<"6. check product stock"<<endl;
	cout<<"7. Back to main menu"<<endl;
}

void menu3(){
	cout<<"-------Sales mangement-------"<<endl;
	cout<<"1. Create customer price"<<endl;
	cout<<"2. Calculate total price"<<endl;
	cout<<"3. gengerate receipt"<<endl;
	cout<<"3. Back to main menu"<<endl;
	
}


void add(){
	cout<<"Enter product ID: ";cin>>pro_ID;
	cout<<"Enter product Name: ";cin>>pro_name;
	cout<<"Enter product Brand: ";cin>>pro_brand;
	cout<<"Enter product Category: ";cin>>pro_category;
	cout<<"Enter product price: ";cin>>pro_price;
	cout<<"Enter product stock: ";cin>>pro_stock;
	cout<<"Product added !";
}

void show(){																																
	cout<<"Product ID: "<<pro_ID<<endl;
	cout<<"Product Name: "<<pro_name<<endl;
	cout<<"Product Brand: "<<pro_brand<<endl;
	cout<<"Product Category: "<<pro_category<<endl;
	cout<<"Product Price: "<<pro_price<<endl;
	cout<<"Product Stock: "<<pro_stock<<endl;
	
}

void update(int update1){
	if(update1 == pro_ID){
		cout<<"Enter new product ID: ";cin>>pro_ID;
		cout<<"Enter new product Name";cin>>pro_name;
		cout<<"Enter newproduct Brand";cin>>pro_brand;
		cout<<"Enter new product Category";cin>>pro_category;
		cout<<"Enter new product price";cin>>pro_price;
		cout<<"Enter new product stock";cin>>pro_stock;
		cout<<" Product Updated !";
	}else{
		cout<<"NO PRODUCT FIND !"<<endl;
	}
}

void search(int search1){
	if(search1 == pro_ID){
		show();
	}else{
		cout<<"No product find!"<<endl;
	}
}

void delete1(int delete2){
	if(delete2 == pro_ID){
		pro_ID=0;
		pro_stock=0;
		pro_price=0;
		pro_category="None";
		pro_brand="None";
		pro_name="None";
		cout<<"Product has deleted!"<<endl;
	}else{
		cout<<"No product Found!"<<endl;
	}
}

void check(int check1){
	if(check1==pro_ID){
		cout<<"Product Stock: "<<pro_stock<<endl;
	}else{
		cout<<"No product found"<<endl;
	}
}


int main(){
	while (true){
		int choice1,choice2;
		menu1();
		cout<<"Enter your chioce: ";cin>>choice1;
		switch(choice1){
			case 1:{
				menu2();
				cout<<"Enter your choice: ";cin>>choice2;				
				switch(choice2){
					case 1:{
						add();
						break;
					}
					case 2:{
						show();
						break;
					}
					case 3:{
						int update1;
						cout<<"Enter ID to Update: ";cin>>update1;
						update(update1);
						break;
					}
					case 4:{
						int search1;
						cout<<"Enter ID to Search: ";cin>>search1;
						search(search1);
						break;
					}
					case 5:{
						int delete2;
						cout<<"Enter ID to Delete: ";cin>>delete2;
						delete1(delete2);
						break;
					}
					case 6:{
						int check1;
						cout<<"Enter ID to Check: ";cin>>check1;
						break;
					}
					case 7:{
						cout<<"Returing to main menu"<<endl;
						break;
					}
					default:{
						cout<<"Invalid choice"<<endl;
						break;
					}
				}
				break;
			}
		}
		
	
	}
	
}