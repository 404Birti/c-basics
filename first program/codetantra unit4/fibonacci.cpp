#include <iostream>
using namespace std;
int main() {
	int n;
	cin>>n;

	int t1 = 0, t2 = 1 , nextTerm = 0;
	bool isFirst = true;
	while(nextTerm <=n){
		if (!isFirst)cout<<" ";
		cout<<nextTerm;
		isFirst = false;
		t1 = t2;
		t2 = nextTerm; nextTerm = t1 + t2;
	}
	cout<<endl;
	return 0;
}
