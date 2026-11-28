#include<iostream>
using namespace std;
int i, num;

void print(){
	cout<<"Enter number: ";cin>>num;
	for (i=1;i<=10;i++){
		cout<<num<<"x"<<i<<"="<<i*num<<endl;
	}
}

int main(){
	print();
}