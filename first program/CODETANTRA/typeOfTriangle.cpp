#include <iostream>
using namespace std;
class Triangle{
private :
double side1 , side2 , side3;
public : 
Triangle(double s1 , double s2 , double s3){
	side1 = s1;
	side2 = s2;
	side3 = s3;
	
}
void determineType(){
	if(side1==side2 && side2==side3){
		cout<<"Equilateral Triangle"<<endl;
	}
	else if (side1==side2 || side2==side3 || side3==side1){
		cout<<"Isosceles Triangle"<<endl;
	}
	else {
		cout<<"Scalene Triangle"<<endl;
	}
}
};


//write your code here..


int main() {
  double s1, s2, s3;
  std::cout << "Side1: ";
  std::cin >> s1;
  std::cout << "Side2: ";
  std::cin >> s2;
  std::cout << "Side3: ";
  std::cin >> s3;

  Triangle triangle(s1, s2, s3);
  triangle.determineType();

  return 0;
}
