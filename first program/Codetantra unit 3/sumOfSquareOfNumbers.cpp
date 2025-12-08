#include<iostream>
#include<cmath>
using namespace std;
int main(){
	int c;
	cin>>c;
	for( long long a = 0;  a * a <=c; a++){
		long long reminder = c- a*a;
		long long b = round( sqrt(reminder));
		if (b*b == reminder){
			cout<<"True"<<endl;
			return 0 ;
		}
	}
	cout<<"False"<<endl;
}
