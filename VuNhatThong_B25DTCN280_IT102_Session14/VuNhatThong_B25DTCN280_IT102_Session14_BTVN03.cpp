#include <stdio.h>

int tinhtong(int a, int b){
	int tong = a + b;
	return tong;
}
int main(){
	int x,y,ketqua;
	printf("nhap so dau tien: \n");
	scanf("%d", &x);
	printf("nhap so thu hai: \n");
	scanf("%d", &y);
	ketqua = tinhtong(x,y);
	printf("tong cua %d va %d la : %d", x, y, ketqua);
	return 0;
}
