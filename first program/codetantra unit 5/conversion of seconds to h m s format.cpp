#include <iostream>
using namespace std;
void convertTime( int seconds  ) {
    int hours = seconds / 3600;
	int minutes = seconds%3600/60;
	int secs = seconds % 60;
	cout<<"Hours: "<<hours<<", Minutes: "<<minutes<<", Seconds: "<<secs<<endl;
	
	// write the code..
}
int main() {
    int seconds;
    cin >> seconds;
    convertTime(seconds);
    return 0;
}
