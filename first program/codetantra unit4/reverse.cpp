#include<iostream>
using namespace std;
string translateToPlanetX(int num){
	string str = to_string(abs(num)) ;
	string reversedStr = "";

	
	for (int i=str.length() - 1; i>=0; i--) {
		reversedStr += str[i];
	}
	if(num <0) reversedStr = "-" + reversedStr;
	return reversedStr;
}
int main(){
	int num;
	cin>>num;
	cout<<translateToPlanetX(num)<<endl;
	return 0;
}
