#include <iostream>
using namespace std; 
int main() {
	int n;
	
	// nhap vao mot so
	cout << "nhap vao mot so: ";
	cin >> n;
	
	// kiem tra co chia het cho 3 va 5 khong cccccc 
	if (n % 3 == 0 && n % 5 == 0 ) {
		cout << n <<  " chia het cho 3 va 5" << endl; 
	} else {
	    cout << n  << " khong het cho 3 va 5" << endl;
	}
	return 0; 
} 
