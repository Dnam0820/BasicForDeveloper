#include <stdio.h>

int main() {
    int a, b, temp;

    // nhap gia tri  
    printf("Nhap a: ");
    scanf("%d", &a);
    printf("Nhap b: ");
    scanf("%d", &b);

    // in truoc khi hoan doi  
    printf("Truoc khi hoan doi: a = %d, b = %d\n", a, b);

    // hoan doi  
    temp = a;  // luu a vao temp  
    a = b;     // gan b cho a  
    b = temp;  // gan temp ( gia tri ban dau cua a ) cho b 

    // in sau khi hoan doi  
    printf("Sau khi hoan doi: a = %d, b = %d\n", a, b);

    return 0;
}

