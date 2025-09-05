#include <stdio.h>

int main() {
    float toan, ly, hoa, DTB;

    // Nhap diem cac mon 
    printf("Nhap diem Toan: ");
    scanf("%f", &toan);
    printf("Nhap diem Ly: ");
    scanf("%f", &ly);
    printf("Nhap diem Hoa: ");
    scanf("%f", &hoa);

    // tinh diem trung binh 
    DTB = (toan + ly + hoa) / 3;

    // in diem trung binh 
    printf("Diem trung binh = %.2f\n", DTB);

    // Xep loai  
    if (DTB >= 8.0) {
        printf("Xep loai: Gioi\n");
    } else if (DTB >= 6.5) {
        printf("Xep loai: Kha\n");
    } else if (DTB >= 5.0) {
        printf("Xep loai: Trung binh\n");
    } else {
        printf("Xep loai: Yeu\n");
    }

    return 0;
}

