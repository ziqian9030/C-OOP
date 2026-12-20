#include<iostream>
using namespace std;

int main(){
	int scores[2][3];
	
	for(int i=0;i<2;i++){
		for(int j=0;j<3;j++){
			cout<<"Enter score: ";cin>>scores[i][j];
		}
	}
	
	for(int i=0;i<2;i++){
		for(int j=0;j<3;j++){
			cout<<scores[i][j]<<"  ";
		}
		cout<<endl;
	}
}
