#include <iostream>
using namespace std;
float add(float a , float b){
	return a+b;
}

float subtract (float a , float b){
	return a-b;
}
float multiply(float a , float b){
	return a*b;
}
float divide(float a , float b){if (b== 0){
	
	cout<<"Error: Division by zero"<<endl;
		return 0;
}
								return a/b;
	}



int main() {
    float num1, num2;
    char operation;
    cin >> num1 >> num2;
    cin >> operation;
    float result;
    switch (operation) {
        case '+':
            result = add(num1, num2);
            break;
        case '-':
            result = subtract(num1, num2);
            break;
        case '*':
            result = multiply(num1, num2);
            break;
        case '/':
            result = divide(num1, num2);
            break;
        default:
            cout << "Invalid operation" << endl;
            return 1;
    }
    cout << result << endl;

    return 0;
}
