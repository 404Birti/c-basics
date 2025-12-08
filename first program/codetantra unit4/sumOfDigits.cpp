#include<iostream>
using namespace std;
int sumOfDigits(int n){
	int sum = 0;
	int isNegative = n<0;
	n = abs(n);
	while (n !=0){
		sum += n%10;
		n/=10;
		
	}
	return isNegative ? - sum : sum;
}
int main(){
	int N;
	cin>>N;
	cout<<sumOfDigits(N)<<endl;
	return 0;
	
}
