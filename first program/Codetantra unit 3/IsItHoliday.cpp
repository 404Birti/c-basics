#include <iostream>
using namespace std;
#include <string>

bool isHoliday(int day) {
	// Write code here
	if (day %10 ==5  || day %10 == 0){
		return true;
	}else{
		return false;
	}

}

int main(int argc, char *argv[]) {
	int day = atoi(argv[1]);
	cout << (isHoliday(day) ? "true" : "false") << "\n";
	return 0;
}
