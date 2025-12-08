#include <iostream>
using namespace std;
int main(){
	int N;
	cin>>N;
	for(int i=0;i<N;i++){
		for (int j=0;j<N-i-1;j++);
		int num = 1;
		for(int j = 0; j <=i; j++){
			cout<<num<<" ";
			num = num*(i-j)/(j+1);
		}
		cout<< endl;
	}
	return 0;
}
