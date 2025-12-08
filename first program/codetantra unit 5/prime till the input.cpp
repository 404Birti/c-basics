#include<iostream>
#include<cmath>
using namespace std;
bool isPrime (int num){
	if (num <=1)
return false;
for(int i = 2; i <=sqrt(num); i++){
	if (num%i == 0){
		return false;
	}
}
return true;
}
int main(){
	int n;
	if (!(cin>>n)){
		return 1;
	}
	if (n < 2){
		return 1;
	}
	cout<<"[";
	bool first = true;
	for (int i = 2; i <=n; i++){
		if (isPrime(i)){
			if(!first){
				cout<<", ";
			}
			cout<<i;
			first = false;
		} 
	}
	cout<<"]";
}
