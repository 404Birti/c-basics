#include<iostream>
using namespace std;
int main(){
	int creditScore;
	float income;

	cin>>creditScore;
	cin>>income;

	if (creditScore>=700 && income>=50000){
		cout<<"Eligible for loan"<<endl;
	}else{
		cout<<"Not eligible for loan"<<endl;
	} return 0;
}
