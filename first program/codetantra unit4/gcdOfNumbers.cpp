#include <iostream>
using namespace std;

// Function to compute GCD using Euclidean algorithm
int gcd(int a, int b) {
while(b !=0){
	int temp = b;
	b = a%b;
	a = temp;
}
	return a;
}
// Write your coede here...




int main() {
    int A, B;

    // Take user input for two integers
    cin >> A >> B;

    // Compute and output the GCD
    cout  <<  gcd(A, B) << endl;

    return 0;
}
