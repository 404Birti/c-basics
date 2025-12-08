#include <iostream>
#include<string>
#include <sstream>
using namespace std;
int main(){
	string line;
	int charCount = 0;
	int wordCount = 0;
	int lineCount = 0;
	cout<<"Enter data (@ to finish):"<<endl;
	while(getline(cin , line)){
		if (line== "@"){
			break;
	}
	
		lineCount++;
			charCount += line.length();
	stringstream ss (line);
	string word;
	while(ss>>word){
		wordCount++;
	}
}
	cout<<"Character count: "<<charCount<<endl;
		cout<<"Word count: "<<wordCount<<endl;
	cout<<"Line count: "<<lineCount<<endl;
	
}
