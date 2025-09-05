#include <stdio.h>

int main(){
	float c, f;
	
	// nhap nhiet do C 
	printf("nhap nhiet do C: ");
	scanf("%f", &c);
	
	// cong thuc chuyen doi
	f = c * 9.0 / 5.0 + 32;
	 
	// in ra ket qua 
	printf("nhiet do F = %.2f", f);
	
	return 0; 
} 
