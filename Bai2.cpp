#include <stdio.h>
#include <stdlib.h>

int tongChuSo(int n);
int main(){
	int soNguyen;
	int ketQua;
	printf("Nhap mot so nguyen bat ki:");
	if(scanf("%d",&soNguyen)!=1){
		printf("Loi nhap lieu. Nhap lai 1 so nguyen khac\n");
		return 1;
	}
	ketQua = tongChuSo(soNguyen); 
	printf("Tong cac phan tu cua %d la: %d\n",soNguyen, ketQua);
	return 0;
}
int tongChuSo(int n){
	int t = 0;
	n = abs(n);
	while(n){
		t += n % 10;
		n /= 10;
	}
	return t;
}
