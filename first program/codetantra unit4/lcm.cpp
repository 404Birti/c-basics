#include<iostream>
using namespace std;
int gcd(int a, int b){
	if(b ==0)
		return a;
	return gcd(b,a%b);
}
int lcm(int a, int b){
	return (a*1LL*b)/gcd(a,b);
}
int main(){
	int A,B;
	cin>>A>>B;
	cout<<lcm(A,B)<<endl;
	return 0;
}
