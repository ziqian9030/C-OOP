#include<iostream>
using namespace std;

bool found=false;
int numbers[5];

int main(){
	for(int i=0;i<5;i++){
		cout<<"Enter num"<<i+1<<": ";cin>>numbers[i];
	}
	
	int search;
	cout<<"Enter a number to search: ";cin>>search;
	
	for(int i=0;i<5;i++){
		if(numbers[i]==search){
			found=true;
		}else{
			found=false;
		}
	}
	if(found=true){
		cout<<"Number found"<<endl;
	}else{
		cout<<"Number not found"<<endl;
	}
	return 0;
}
	
	