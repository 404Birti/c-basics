#include <iostream>
#include<string>
using namespace std;
bool isSameOnPlanetX(long long n){
	string str = to_string (n);
	string reversedStr = str;

	reverse(reversedStr.begin(), reversedStr.end());
	return str == reversedStr;
}

int main(){
	long long num;
	cin>>num;
	cout<<(isSameOnPlanetX(num) ? "True" : "False")<<endl;
	return 0;


}
