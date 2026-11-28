#include<iostream>
using namespace std; 
int i, num1;

void print(int num1){
	for (i=1;i<=10;i++){
		cout<<i<<"x"<<num1<<"="<<i*num1<<endl;
	}
}

int main(){
	print(10);
	return 0;
}