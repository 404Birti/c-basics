#include<iostream>
#include<string>
using namespace std;

bool first = true;
void generate (string current , int openCount, int closeCount , int n){
	if(openCount == n && closeCount == n){
		cout<<current<<" ";
		first = false;
		return;
	}
	if (openCount < n){
		generate(current +'(' , openCount + 1, closeCount , n);
		
	}
	if (closeCount < openCount){
		generate(current +')' , openCount , closeCount + 1 , n);
	}
}

int main (){
	int n;
	cin>>n;
	generate("" , 0 , 0 , n);
}
