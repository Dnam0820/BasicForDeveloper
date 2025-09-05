#include <iostream>
using namespace std; 
int main(){
	int n;
	
	// nhap mot so nguyen
	cout << "nhap vao mot so nguyen: "; 
	cin >> n; 
	
	// kiem tra chan le
	if (n % 2 == 0) {
	   cout << n << " la so chan. \n"; 
	} else {
	   cout << 2 << " la so le.";
    }
    return 0; 
} 
