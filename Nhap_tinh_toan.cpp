#include <iostream>
using namespace std; 
int main(){
	int a, b; 
	 
// nhap du lieu tu ban phim 
cout <<"nhap so nguyen dau tien: ";
cin >> a; 

cout <<"nhap so nguyen thu hai: ";
cin >> b;


// tinh toan
int tong = a + b;
int hieu = a - b; 
int tich = a * b;
float thuong = 1.0 * a / b; 

// in ket qua ra man hinh 

cout <<"tong = " << tong << endl;
cout <<"hieu = " << hieu << endl;
cout <<"tich = " << tich << endl;
cout <<"thuong = "<< thuong;

return 0; 
}


