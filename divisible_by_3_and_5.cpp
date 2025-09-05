#include <stdio.h>

int main() {
	int n;
	
	// nhap vao mot so
	printf("nhap vao mot so: ");
	scanf("%d", &n);
	
	// kiem tra co chia het cho 3 va 5 khong 
	if (n % 3 == 0, n % 5 == 0 ) {
		printf("%d co chia het cho 3 va 5", n); 
	} else {
	    printf ( "%d khong chia het cho 3 va 5");
	}
	return 0; 
} 
