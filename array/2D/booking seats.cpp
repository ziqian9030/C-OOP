#include<iostream>
using namespace std;

int main(){
	char seats[2][4]={
		{'A','B','C','D'},
		{'E','F','G','H'}
	};
	
	cout<<"===== Seats ===== "<<endl;
	for(int i=0;i<2;i++){
		for(int j=0;j<4;j++){
			cout<<"  "<<seats[i][j];
		}
		cout<<endl;
	}
	
	char booking;
	cout<<"Enter the seats to book: ";cin>>booking;
	for(int i=0;i<2;i++){
		for(int j=0;j<4;j++){
			if(booking==seats[i][j]){
				cout<<seats[i][j]<<" "<<"Booked!"<<endl;
				seats[i][j]='X';
			}
		}
	}
	
	for(int i=0;i<2;i++){
		for(int j=0;j<4;j++){
			cout<<"  "<<seats[i][j];
		}
		cout<<endl;
	}
}