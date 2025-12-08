#include<iostream>
using namespace std;
int main(){
	int n;
	cin>>n;
	bool win [1000001];
	win[0] = false;
    win[1] = false;
	win[2]= true;
	win[3] = true;
	win[4] = true;
	win [5]= true;

	for (int i=6;i<=n; i++){
		win [i] = false;
		if (i >=2&& !win[i-2]){
			win[i] = true;
		}
		if (i >=3 && !win[i-3]){
			win[i] = true;
		}
		if(  i >=5&& !win[i-5]){
			win[i] = true;
		}
	}
	if (win[n]){
		cout<<"Alex"<<endl;}
		else {
		cout<<"Ben"<<endl;
		}
		
	}

