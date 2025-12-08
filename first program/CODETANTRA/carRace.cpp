#include <iostream>
using namespace std;
#include <string>
int gcd(int a,int b ){
if (b==0){
return a;
}
return gcd(b , a%b);
}
int lcm( int a , int b){
	return a*b/gcd (a,b);
}

int CarRace(int N1, int N2, int N3) {
return lcm (lcm (N1,N2),N3);
}

int main(int argc, char *argv[]) {
	int N1 = atoi(argv[1]);
	int N2 = atoi(argv[2]);
	int N3 = atoi(argv[3]);
	cout << CarRace(N1, N2, N3) << "\n";
	return 0;
}
