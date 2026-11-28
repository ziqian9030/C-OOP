#include<iostream>
using namespace std;

float math,english,science;
string name;

float cal_avg(float math,float english,float science){
	float total=math+english+science;
	float avg=total/3;
	return avg;
}

int main(){
	cout<<"Enter math score:";cin>>math;
	cout<<"Enter english score: ";cin>>english;
	cout<<"Enter science score: ";cin>>science;
	cout<<"Enter name: ";cin>>name;
	float avg_score=cal_avg(math,english,science);
	
	cout<<"===== grade report ====="<<endl;
	cout<<"Student name: "<<name<<endl;
	cout<<"Math: "<<math<<endl;
	cout<<"English: "<<english<<endl;
	cout<<"Science: "<<science<<endl;
	cout<<"AVG: "<<avg_score;
	
	return 0;
}