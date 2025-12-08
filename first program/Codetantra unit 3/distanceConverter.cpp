#include <iostream>
using namespace std;
class DistanceConverter {
private: 
double kilometres;
public:

DistanceConverter(double km) : kilometres(km) {}
   friend double convertToMiles(const DistanceConverter& dc);


    // Declare friend function to convert kilometers to miles
    
};

// Friend function definition to convert kilometers to miles
double convertToMiles(const DistanceConverter& dc) {
return dc.kilometres * 0.621371;
	
}


int main() {
    double km;
    std::cout << "Distance in kilometers: ";
    std::cin >> km;
    DistanceConverter dc(km);
    double miles = convertToMiles(dc);
    std::cout << "Distance in miles: " << miles << std::endl;
    return 0;
}
