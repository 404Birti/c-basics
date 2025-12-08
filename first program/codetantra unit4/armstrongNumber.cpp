#include <iostream>
#include <cmath>
using namespace std;

// Function to check if a number is Armstrong
bool isArmstrong(int number) {
	int originalNum = number;
	int sum = 0;
	int digits = 0;
	int temp = number;

	while (temp != 0){
		temp /=10;
		digits++;
	}
	temp = number;
	while(temp != 0){
		int digit = temp%10;
		sum += pow(digit,digits);

		temp /=10;
	}
return sum == originalNum;



}

int main() {
    int num;

    // Take user input
    cin >> num;

    // Check if the number is an Armstrong number
    if (isArmstrong(num)) {
        cout << "Armstrong number" << endl;
    } else {
        cout  << "not an Armstrong number" << endl;
    }

    return 0;
}
