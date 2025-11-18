#include<stdio.h>
void countEvenOdd(int *arr, int n, int *even, int *odd){
	
	for(int i =0; i<n;i++){
		if(*(arr+i) % 2 ==0){
			(*even)++;
		}else{
			(*odd)++;
		}
		}
	printf("Tong so chan la:%d\n", *even);
	printf("Tong so le la:%d\n", *odd);
}
int main(){
	int arr[100], n;
	int even =0, odd=0;
	printf("Nhap so luong phan tu:");
	scanf("%d", &n);
	for(int i=0; i<n;i++){
		printf("Nhap gia tri arr[%d]",i);
		scanf("%d", &arr[i]);
	}
	countEvenOdd(arr, n, &even, &odd);

	return 0;
}
