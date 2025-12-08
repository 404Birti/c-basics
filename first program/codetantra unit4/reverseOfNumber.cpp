#include<iostream>
using namespace std;
int reverseNumber(int n){
	int reversed = 0;
	while (n != 0) {
		int digit = n% 10;
		reversed = reversed*10 + digit;
		n/= 10;
	}
	return reversed;
}
int main(){
	int N;
	cin>>N;
	cout<<reverseNumber(N)<<endl;
	return 0;
}
