#include<stdio.h>

int mang(int n, int arr[]){
	for(int i=0;i<n;i++){
		printf("arr[%d]= %d\n", i, arr[i]);
	}printf("\n");
}
int main() {
	int n;
	printf("nhap so phan tu: \n");
	scanf("%d", &n);
	int arr[n];
	for(int i=0;i<n;i++){
		printf("nhap phan tu arr[%d]:", i);
		scanf("%d", &arr[i]);
	}
	mang(n,arr);
	return 0;
}

