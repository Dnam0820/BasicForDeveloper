#include <stdio.h>
int main(){
	int n;
	
	// nhap mot so nguyen
	printf("nhap mot so nguyen: ");
	scanf("%d", &n);
	
	// kiem tra chan le
	if (n % 2 == 0) {
	   printf("%d la so chan. \n", n); 
	} else {
	   printf("%d la so le.", n );
    }
    return 0; 
} 
