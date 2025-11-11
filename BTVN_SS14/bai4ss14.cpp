#include<stdio.h>
void printArray(int arr[], int size){
	int i;
	for(i = 0; i < size ; i++){
		printf("\nnumber[%d] = %d", i, arr[i]);
	}
}

int main(){
	int arr[] = {1,5,3,7,9,0,4,3,2};
	int length = sizeof(arr) / sizeof(arr[0]);
	printf("Mang co %d phan tu", length);
	printArray(arr, length);
	
	return 0;
}
