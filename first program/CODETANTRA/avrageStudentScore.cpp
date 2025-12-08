#include <iostream>
# include <iomanip>
using namespace std;
int main(){
	int no_of_exams;
	double total_score;
	cin>>no_of_exams;
		cin>>total_score;
	double avrage_score = total_score/no_of_exams;
	cout<<fixed<<setprecision(2)<<avrage_score<<endl;
	
}
