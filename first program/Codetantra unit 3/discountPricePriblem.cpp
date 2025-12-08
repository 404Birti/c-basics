#include <iostream>
using namespace std;
int main(){
	int op;
	int dpercent;
	cin>>op;
	cin>>dpercent;
	double discountAmt =double(op) *double(dpercent)/100.0;
	int np= op- int(discountAmt);
	cout<<"New price: "<<np<<endl;
	
}
