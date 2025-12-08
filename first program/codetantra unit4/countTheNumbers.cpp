#include <iostream>
using namespace std;
int countDigits(int n){
	int count = 0;
	n = abs(n);
	if (n == 0)
		return 1;
	while (n>0){
		n/=10;
		count++;
		
	}
	return count;
}

int main(){
	int N;
	cin>>N;
	cout<<countDigits(N)<<endl;
	return 0;
}
