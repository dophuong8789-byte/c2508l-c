#include <stdio.h>
int main(){
	
//	int a;
//	float b;
//	double c;
//	char d;
//	
//	int a = 5;
//	float b = 5.5555555;
//	double c = 5.555555555555555;
//	char d ='A';
	
//	int a;
//	int b;
//	
//	printf("Nhap so a:");
//	scanf("%d", &a);
//	
//	printf("Nhap so b:");
//	scanf("%d", &b);
//	
//	printf("a-b =%d \n", a-b);
//	
//	printf("a*b =%d \n", a*b);
//	
//	printf("a/b =%d", a/b);
	// type casting: ep kieu
	// 1. ep kieu ngam dinh- ket qua ko mong doi
	// 2. ep kieu tuong minh (lap trinh vien tu thuc hien hanh vi ep kieu )
	
//	int a, b;
//	
//	printf("Nhap so a: ");
//	scanf("%d", &a);
//	printf("Nhap so b: ");
//	scanf("%d", &b);
//	printf("a/b =%.1f", (float)a/b);
//	// muon lay bao nhieu so sau dau . so thuc them (. so can lay)
//	
//	printf("n");
	
//	printf("Gia tri cua bien a la: %d \n", a);
//	printf("Dia chi cua bien a trong RAM la: %p", &a);
	// dau & toan tu dia chi
	
//	int a = 1, b = 2;
	
//	printf("Phep chia lay du cua a va b la: %d", a % b);
	
//	printf("%d + %d = %d", a, b, a + b);

//	printf("%d chia lay du cho %d la %d", a, b, a % b);
	
//	int a = 5;
//	printf("Gia tri cua bien a la: %d \n", a);
//	a++;
//	++a;
//	a = a + 1;
//	printf("Gia tri cua bien a la: %d \n", a);
//	printf("Gia tri cua bien a sau thay doi la: %d \n", a++);
//	printf("Gia tri cua bien a la: %d", a);
	// a++ (gia tri a in ra roi + tang 1 don vi ) va ++a (tang 1 don vi roi in ra gia tri a )
	
//	int a = 5;
//	a = ++a + 1 + a++;
//	printf("%d", a);
	
//	a = --a + 1 + a;
//	printf(" Gia tri cua a la: %d", a);
	
	// == kiem tra a co bang 5 hay ko
	// Trong C, 0 la dai dien cho fales (tuc la sai ), so khac 0 la true (tuc la dung ). Thuong nguoi ta dung 1 la true
	// Trong ngon ngu lap trinh hien dai (bac cao ) thi no co kieu du lieu boolean (true/ false )
	// Tu phien ban C99 thi C co kieu du lieu boolean nhung khong chinh quy (tuc la phai dung thu vien )
	
//	int a = 5;
//	printf("a += 5 la: %d", a += 5);
//	printf("a -= 5 la: %d \n", a -= 5);
//	printf("a *= 5 la: %d \n", a *= 5);
//	printf("a /= 5 la: %d \n", a /= 5);
//	printf("a %= 5 la: %d \n", a %= 5);
//	printf("a chia lay du cho 5 la: %d \n", a %= 5);
	
	int x = 5, y = 3;
	printf("x > y: %d \n", x > y);
	printf("x < y: %d \n", x < y);
	printf("x = y: %d \n", x == y);
	printf("x >= y: %d \n", x >= y);
	printf("x <= y: %d \n", x <= y);
	printf("x != y: %d \n", x != y);
	
	
	return 0;
	
	
}
