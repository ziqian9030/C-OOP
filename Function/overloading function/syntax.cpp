#include<iostream>
using namespace std;

int add(int a,int b){
	int answer=a+b;
	return answer;
}

int add(int a,int b,int c){
	int answer=a+b+c;
	return answer;
}

int main(){
	cout<<"Two Number: "<<add(1,2)<<endl;
	cout<<"Three Number: "<<add(1,2,3)<<endl;
}