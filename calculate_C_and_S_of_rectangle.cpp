#include <stdio.h>

int main() {
    float dai, rong, C, S;

    // Nhap chieu dai va chieu rong  
    printf("Nhap chieu dai hinh chu nhat: ");
    scanf("%f", &dai);

    printf("Nhap chieu rong hinh chu nhat: ");
    scanf("%f", &rong);

    // Tinh toan 
    C = 2 * (dai + rong);
    S = dai * rong;

    // In ra ket qua  
    printf("Chu vi hinh chu nhat = %.2f\n", C);
    printf("Dien tich hinh chu nhat = %.2f\n", S);

    return 0;
}

