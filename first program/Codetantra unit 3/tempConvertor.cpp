#include <iostream>

class TemperatureConverter {
	// Write your code here
private:
double celcious;
public:
double getCelcious(){
	return celcious;
}
void setTemperature(double tempCelcious){
	celcious = tempCelcious;
};	
double convertToKelvin(){
	return celcious + 273.15;
}
	double convertToFahrenheit(){
		return (celcious * 9.0/5.0) + 32.0 ;
	}

};

TemperatureConverter globalTemperatureConverter;  // Global object

int main() {
    double temperature;
    std::cout << "Temperature in Celsius: ";
    std::cin >> temperature;
    globalTemperatureConverter.setTemperature(temperature);

	
	std::cout<<
		  "Temperature in Celsius: "<<globalTemperatureConverter.getCelcious()<<std::endl;
	std::cout<<"Temperature in Kelvin: "<<globalTemperatureConverter.convertToKelvin()<<std::endl;
	std::cout<<"Temperature in Fahrenheit: "<<globalTemperatureConverter.convertToFahrenheit()<<std::endl;
	// complete this main function


    return 0;
}
