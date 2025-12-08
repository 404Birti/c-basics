#include <iostream>
#include<string>
using namespace std;
string roomToAlphabetic(int roomNumber){
	string alphabeticCode = "";
	while(roomNumber > 0){
		roomNumber--;
		int remainder = roomNumber %26;
		alphabeticCode = char('A' + remainder)+ alphabeticCode;
		roomNumber = roomNumber/26;
		
	}
	return alphabeticCode;
}
int main(){
	int roomNumber;
	cin>>roomNumber;
	cout<<roomToAlphabetic(roomNumber)<<endl;
	return 0;
	
}
