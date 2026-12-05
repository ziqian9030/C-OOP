#include<iostream>
using namespace std;

int numbers[5];

int main(){
	for(int i=0;i<5;i++){
		cout<<"Enter num"<<i+1<<": ";cin>>numbers[i];
	}
	int max=numbers[0];
	for (int i=0;i<5;i++){
		if(numbers[i]>max){
			max=numbers[i];
		}
		
	}
	cout<<"Max: "<<max<<endl;
	return 0;
}