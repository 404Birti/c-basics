#include<iostream>
using namespace std;
int main(){
	int avl_food , mess_count;
	cin>>avl_food>>mess_count;

	int pack_per_mess = avl_food/ mess_count;
	int remaining_pkt = avl_food % mess_count;

	cout<<pack_per_mess<<" "<<remaining_pkt<<endl;
	
}
