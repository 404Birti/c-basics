#include <iostream>
using namespace std;
int towerOfHanoi(int N){
	return (1<<N) - 1;
}
int main(){
int N;
	cin>>N;
	cout<<towerOfHanoi(N)<<endl;
	return 0;
}
