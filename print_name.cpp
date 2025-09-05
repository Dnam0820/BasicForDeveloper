#include <stdio.h>
int main() {
	char name[50];  // mang ky tu de luu ten            
	int age;        // bien luu tuoi
	int day,month,year;  // ngay,thang,nam
	
// nhap du lieu 

	printf("nhap ten cua ban: ");
	scanf(" %[^\n]", &name);
	
	printf("nhap tuoi cua ban: ");
	scanf("%d", &age);
	
	printf("ngay thang nam sinh: ");
	scanf("%d %d %d",&day,&month,&year);

// in ra man hinh 
    printf ("\n  thong tin ban vua nhap  \n" );
	printf("ten: %s\n", name);
	printf("tuoi: %d\n", age);
	printf ("ngay: %d  thang %d nam sinh %d", day, month, year );
	
	return 0; 
	 
}
