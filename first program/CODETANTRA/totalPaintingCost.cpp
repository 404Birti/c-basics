#include <iostream>
using namespace std;
#include <string>
#include <iomanip>

float  TotalPaintingCost (int M, int N, float SurfaceAreaOfWalls[], int SurfaceAreaOfWallsLen) {
float total_cost = 0.0;
	for (int i=0;i < M; i ++){
		total_cost += SurfaceAreaOfWalls[i] * 20.0;
}
	for (int i=M;i< M+N;i++){
		total_cost +=SurfaceAreaOfWalls[i] *15;
	}
	return total_cost;
}

int readFloatArray(char *argsArray, float arr[]) {
	int col = 0;
	char *token = strtok(argsArray, ",");
	while (token != NULL) {
		arr[col] = (float) atof(token);
		token = strtok(NULL, ",");
		col++;
	}
	return col;
}
int main(int argc, char *argv[]) {
	int M = atoi(argv[1]);
	int N = atoi(argv[2]);
	float SurfaceAreaOfWalls[strlen(argv[3])];
	int SurfaceAreaOfWallsLen = readFloatArray(argv[3], SurfaceAreaOfWalls);
	cout << scientific;
	cout << setprecision(6) <<  TotalPaintingCost (M, N, SurfaceAreaOfWalls, SurfaceAreaOfWallsLen) << "\n";
	return 0;
}
