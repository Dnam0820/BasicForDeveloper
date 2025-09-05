#include <iostream>
using namespace std;


int main() {
    float toan, ly, hoa, DTB;

    // Nhap diem cac mon 
    
cout << "Nhap diem Toan: ";
    cin >> toan;
    
cout << "Nhap diem Ly: ";
    cin >>ly;
    
cout <<"Nhap diem Hoa: ";
    cin >> hoa;

    // tinh diem trung binh 
    DTB = (toan + ly + hoa) / 3;

    // in diem trung binh 
    
cout <<"Diem trung binh = " << DTB <<" ===> " ;

    // Xep loai  
    if (DTB >= 8.0) {
        
cout <<"Xep loai: Gioi" << endl;
    } else if (DTB >= 6.5) {
        
cout <<"Xep loai: Kha" << endl;
    } else if (DTB >= 5.0) {
        
cout <<"Xep loai: Trung binh" << endl;
    } else {
cout << "Xep loai: Yeu";
    }

    return 0;
}

