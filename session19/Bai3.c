#include<stdio.h>
int main(){
	float trung_binh=0;
	int tong =0, n,arr[100];
	printf("Nhap so luong phan tu:");
	scanf("%d", &n);
	for(int i=0; i<n;i++){
		printf("Nhap gia tri arr[%d]:", i);
		scanf("%d", &arr[i]);
	}
	for(int i=0; i<n;i++){
		tong += arr[i];
	}
	printf("Tong mang la:%d\n", tong);
	trung_binh= (float)tong/n;
	printf("Trung binh la:%.2f", trung_binh);
	return 0;
}
