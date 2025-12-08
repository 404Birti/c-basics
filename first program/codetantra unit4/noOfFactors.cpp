#include<iostream>
using namespace std;
int countFactors(int n){
	int count = 0;
	for (int i=1;i*i<=n;i++){
		if (n%i == 0){if(i*i == n)
			count++;
				else count +=2;
	}
}
	return count ;
}
int main(){
	int num;
	cin>>num;
	cout<<countFactors(num)<<endl;
	return 0;
	
}
