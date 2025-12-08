#include <iostream>
using namespace std;
#include <string>

long Wordspossible(long N) {
long long result = 1;
	long long modulo = 1e9+7;
	for(long i=1; i<=N;i++){
		result = (result * i )%modulo;}
		return result;
	
}

int main(int argc, char *argv[]) {
	long N = atol(argv[1]);
	cout << Wordspossible(N) << "\n";
	return 0;
}
