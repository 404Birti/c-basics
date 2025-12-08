#include <iostream>
#include <string>
using namespace std;
string toUpperCase(  string str ) {
	for(char &c : str){
		c = toupper(c);
	}
    return str;
	
   // write the code..
   
}
int main() {
    string input;
    cin >> input;
    string uppercased = toUpperCase(input);
    cout << uppercased << endl;
    return 0;
}
