#include <iostream>
#include<string>
using namespace std;
string intToRoman(int num){
	int val[] = {1000 , 900 , 500 , 400 , 100 , 90 , 50 , 40 , 10 , 9 , 5 , 4 , 1 };
	string syb[] = {"M" , "CM" , "D" , "CD" , "C" , "XC" , "L" , "XL" , "X" , "IX" , "V" , "IV" , "I" } ;
	string romanNum;
	for (int i = 0; i <13; i++){
		while(num >=val[i]){
			romanNum += syb[i];
			num -= val[i];
		}
	}
	return romanNum;
}
int main(){
	int number;
	cin>>number;
	if (number<1 || number>3999){
		cout<<"Roman numerals are typically for numbers between 1 and 3999"<<endl;
	}else{cout<<intToRoman(number)<<endl;
		 }
	return 0;
}
