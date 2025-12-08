#include<iostream>
#include<string>
#include<cctype>
using namespace std;
int main(){
	string s;
	cout<<"String: ";
		getline(cin , s);
	cout<<"Given string: "<<s<<endl;
	for(int i = 0; i<s.length();i++){
		if (s[i] >= 'a' && s[i] <='z'){
			s[i] = s[i] - 32;
		}
	}
	cout<<"String in upper case: "<<s<<endl;
}
