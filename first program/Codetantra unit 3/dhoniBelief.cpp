#include <iostream>
using namespace std;
#include <string>

int countOfLuckyRooms(int roomNumbers[], int roomNumbersLen) {
	// Write code here
int luckRoomCount = 0;
	for (int i=0 ; i<roomNumbersLen; i++){
		if (roomNumbers[i] % 7 ==0){

			luckRoomCount++;

		}
	}
	return luckRoomCount;
}

int readIntArray(char *argsArray, int arr[]) {
	int col = 0;
	char *token = strtok(argsArray, ",");
	while (token != NULL) {
		arr[col] = atoi(token);
		token = strtok(NULL, ",");
		col++;
	}
	return col;
}
int main(int argc, char *argv[]) {
	int roomNumbers[strlen(argv[1])];
	int roomNumbersLen = readIntArray(argv[1], roomNumbers);
	cout << countOfLuckyRooms(roomNumbers, roomNumbersLen) << "\n";
	return 0;
}
