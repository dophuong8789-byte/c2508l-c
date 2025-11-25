// Khai bao thu vien (preprocessor tien xu ly )
// stdio.h = standard input output (thu vien nhap xuat chuan )
#include<stdio.h>

//return_value_type function_name (){}
int main(){
	
	// code o trong ngay 
	// ham main la ham dat biet trong C. Chuong trinh tu goi ham main khi run
	
	// ham sprintf la ham duoc viet san trong thu vien stdio.h. "Hello World" la doi so (argumet ) cua ham
	
	printf("Hello World \n");
	printf("Hello world \n");
	
	// yeu cau nhap vao 2 so a, b sau  do in ra man hinh tong cua 2 so
	int a;
	int b;
	// int: integer la kieu so nguyen
	printf("nhap vao so a: ");
	scanf("%d", &a);
	// d la digit
	
	printf("nhap vao so b: ");
	scanf("%d", &b);
	
	printf("Tong cua a va b la: %d",a+b);

	return 0;
}
