#include<iostream>
#include<string>
#include<sstream>
using namespace std;
int main(){
	string line;
	getline (cin , line);
	stringstream ss(line);
	int number;
	bool first = true;
	cout<< "[";
	while(ss>>number){
		if (!first){
			cout<<", ";
		}
		if (number % 15 ==0){
			cout<<"'FizzBuzz'";
		}else if(number % 3 ==0 ){
			cout<< "'Fizz'";
		}
			else if 
			(number % 5 ==0){
				cout<<"'Buzz'";
		
			}
				
		
	else {
			cout<<number;
		}
		first = false;
	} 
	cout<<"]"<<endl;
		return 0;
}
