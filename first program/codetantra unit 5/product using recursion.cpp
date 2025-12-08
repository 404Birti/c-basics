#include <iostream>
using namespace std;

// Recursive function to calculate the product of elements in an array
int arrayProduct(int arr[], int size) {
	
	// Write your code here
	if(size == 0){
		return 1;
	}
	else{
		return arr[size-1]*arrayProduct(arr , size - 1);
	}
	
	
}

int main() {
    int n;
    cin >> n; // Read the number of elements
    
    int arr[n];
    for (int i = 0; i < n; ++i) {
        cin >> arr[i]; // Read each element
    }
    
    int product = arrayProduct(arr, n); // Compute the product using recursion
    cout << product << endl; // Print the product
    
    return 0;
}
