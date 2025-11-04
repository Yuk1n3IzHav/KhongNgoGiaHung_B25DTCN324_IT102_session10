#include <stdio.h>
int search(int array[], int x, int low, int high) {
	while (low <= high) {
	int mid = low + (high - low) / 2;
	if (array[mid] == x)
	return mid;
	if (array[mid] < x)
		low = mid + 1;
	else
		high = mid - 1;
	}
	return -1;
}
int main(){
	int size,value,temp;
	printf("Nhap vao so phan tu: ");
	scanf("%d",&size);
	int array[size];
	printf("Nhap phan tu vao mang: \n");
	for(int i = 0;i<size;i++){
		printf("number[%d]=",i);
		scanf("%d",&array[i]);
	}
	for (int i = 0;i<size-1;i++){
		for (int j = 0;j<size-i-1;j++){
			if(array[j]>array[j+1]){
				temp = array[j];
				array[j]=array[j+1];
				array[j+1]=temp;
			}
		}
	}
	printf("Mang sau khi sap chet: ");
	for(int i = 0;i<size;i++){
		printf("%d ",array[i]);
	}
	printf("\nNhap phan tu can tim kiem: ");
	scanf("%d",&value);
	int result  = search(array,value,0,size-1);
	if(result == -1) printf("Khong tim thay phan tu tren!");
	else printf("Phan tu can tim nam o vi tri %d",result);
}
