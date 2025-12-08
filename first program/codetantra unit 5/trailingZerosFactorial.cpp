#include <iostream>
using namespace std;

class FactorialTrailingZerosCounter {
private:
int countTrailingZeros(int n){
	int count = 0;
	for(int i=5;n/i>=1;i*=5){
		count +=n/i;
	}
	return count;
}


public:
int countTrailingZerosWrapper(int n){
	return countTrailingZeros(n);
}
	
};

int main() {
    int inputNumber;
    cin >> inputNumber;
    FactorialTrailingZerosCounter counter;
    int outputResult = counter.countTrailingZerosWrapper(inputNumber);
    cout << outputResult << endl;
    return 0;
}
