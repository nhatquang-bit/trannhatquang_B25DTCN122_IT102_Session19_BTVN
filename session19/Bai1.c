#include<stdio.h>
void  findMax(int *arr, int n){
	int max=0;
	for(int i=0; i<n;i++){
		if(*(arr+i)>max){
			max = *(arr+i);
		}
		}
		printf("Gia tri lon nhat:%d", max);
}
int main(){
	int arr[]={1,2,3,4,5,6};
	int n;
	printf("Nhap so luong phan tu:");
	scanf("%d", &n);
	for(int i =0; i< n;i++){
		printf("Nhap gia tri:");
		scanf("%d", &arr[i]);
	}
	findMax(arr,n);
	return 0;
}	
		
