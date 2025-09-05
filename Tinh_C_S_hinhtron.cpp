#include <iostream>
#define PI 3.14159 
using namespace std;
int main() {
    float r, C, S;

    // Nhap ban kinh  
    
    cout <<"Nhap ban kinh hinh tron: ";
    cin >> r;

    // Tinh toan  
    C = 2 * PI * r;
    S = PI * r * r;

    // In ra ket qua  
    
cout <<"Chu vi hinh tron =  "<< C << endl;
    
cout <<"Dien tich hinh tron = " << S;

    return 0;
}

