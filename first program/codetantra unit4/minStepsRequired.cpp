#include<iostream>
using namespace std;
int miniSteps(int n){
	return (n+4)/5;
}
int main(){
	int n;
	cin>>n;
	cout<<miniSteps(n);
	return 0;
	
}
