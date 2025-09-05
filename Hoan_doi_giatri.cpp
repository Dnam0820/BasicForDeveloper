#include <iostream>   
using namespace std; 

int main() {
    int a, b, temp;

    // nhap gia tri  
    cout <<"Nhap a: ";
    cin >> a;
    cout <<"Nhap b: ";
    cin >> b;

    // in truoc khi hoan doi  
    cout <<"Truoc khi hoan doi: " << a <<" "<< b << endl;

    // hoan doi  
    temp = a;  // luu a vao temp  
    a = b;     // gan b cho a  
    b = temp;  // gan temp ( gia tri ban dau cua a ) cho b 

    // in sau khi hoan doi  
    cout <<"Sau khi hoan doi: " << a <<" "<< b;

    return 0;
}

