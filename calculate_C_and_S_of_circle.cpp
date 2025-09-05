#include <stdio.h>
#include <math.h>   // dung hang so M_PI 

int main() {
    float r, C, S;

    // Nhap ban kinh  
    printf("Nhap ban kinh hinh tron: ");
    scanf("%f", &r);

    // Tinh toan  
    C = 2 * M_PI * r;
    S = M_PI * r * r;

    // In ra ket qua  
    printf("Chu vi hinh tron = %.2f\n", C);
    printf("Dien tich hinh tron = %.2f\n", S);

    return 0;
}

