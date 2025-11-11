#include<stdio.h>

int printMax(int n){
	int i;
	int max = 0;
	int arr[100];
	printf("Nhap vao gia tri cua mang (1-100): ");
	scanf("%d", &n);
	for(i = 0; i < n ; i++){
		printf("Nhap number[%d] = ", i);
		scanf("%d", &arr[i]);
	}
	for(i  = 0 ; i < n ; i++){
		if(max < arr[i]){
			max = arr[i];
		}
	}
	return max;
}

int main(){
	int n;
	int max = printMax(n);
	printf("So lon nhat trong mang la: %d", max);
	
	return 0;
}