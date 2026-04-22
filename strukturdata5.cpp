#include <iostream>
using namespace std;
int main () {
	int total = 0; 
	for(int i = 10; i >= 2; i -= 2) {
		int jumlah = 0;
		for(int j = i; j >= 2; j -= 2) {
		cout << j;
		if(j < 2) cout << " + ";
		jumlah += j;
	}
	total += jumlah;
	cout << " = " << jumlah << endl;
}
cout << "----------+" << endl;
cout << total << endl;
		return 0;
}
