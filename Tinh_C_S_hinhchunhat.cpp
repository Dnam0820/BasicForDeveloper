#include <iostream>  
using namespace std;

int main() {
    float dai, rong, C, S;

    // Nhap chieu dai va chieu rong  
    cout << "Nhap chieu dai hinh chu nhat: ";
    cin >> dai;

    cout <<"Nhap chieu rong hinh chu nhat: ";
    cin >> rong;

    // Tinh toan 
    C = 2 * (dai + rong);
    S = dai * rong;

    // In ra ket qua  
    cout <<"Chu vi hinh chu nhat =  " << C << endl;
    cout <<"Dien tich hinh chu nhat = "<< S;

    return 0;
}a 

