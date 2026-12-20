#include<iostream>
using namespace std;

//int numbers[5]={1,2,3,4,5};
//
//int main(){
//	for(int i=0;i<5;i++){
//		cout<<numbers[i]<<endl;
//	}
//	return 0;
//}

int numbers[5];

int main(){
	for(int i=0;i<5;i++){
		cout<<"Enter number"<<i+1<<": ";cin>>numbers[i];
	}
	
	for(int i=0;i<5;i++){
		cout<<"Number"<<i+1<<": "<<numbers[i]<<endl;
	}
	return 0;
}