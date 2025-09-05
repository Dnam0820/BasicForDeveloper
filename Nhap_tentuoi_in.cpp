#include <iostream>
using namespace std; 
int main() {
	string name;  // mang ky tu de luu ten            
	int age;        // bien luu tuoi
	int day,month,year;  // ngay,thang,nam
	
// nhap du lieu 

	cout <<"nhap ten cua ban: ";
	getline(cin, name); 
	
	cout <<"nhap tuoi cua ban: ";
	cin >> age;
	
	cout <<"ngay thang nam sinh: ";
	cin >> day >> month >> year;

// in ra man hinh 
    cout << "  thong tin ban vua nhap  " << endl;
	cout <<"ten: " << name << endl;
	cout <<"tuoi: " << age << endl;
	cout << " ngay: " << day 
    	 << " thang: " << month 
	     << " nam: " << year << endl; 
	
	return 0; 
	 
}
