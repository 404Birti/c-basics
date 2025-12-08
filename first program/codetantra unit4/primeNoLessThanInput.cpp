#include<iostream>
#include<vector>
using namespace std;
int CountPrimes(int N ){
	if (N <=2)
		return 0;

vector<bool>isPrime(N,true);

isPrime[0] = isPrime [ 1] = false;

int count = 0;
for(int i = 2; i< N;++i){
	if( isPrime[i]){
		count++;
		for(int j = i*i; j<N; j+=i){
			isPrime[j] = false ;}
			
		}
	}
	return count;
}

int main(){
	int n;
	cin>>n;
	cout<<CountPrimes(n)<<endl;

	return 0 ;
	
}
