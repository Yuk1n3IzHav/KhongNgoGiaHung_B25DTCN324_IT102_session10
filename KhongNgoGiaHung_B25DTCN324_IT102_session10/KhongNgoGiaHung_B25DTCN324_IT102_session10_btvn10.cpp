#include <stdio.h>
int main(){
	int size,value,temp,i,j;
	printf("Nhap vao so phan tu: ");
	scanf("%d",&size);
	int array[size];
	printf("Nhap phan tu vao mang: \n");
	for(int i = 0;i<size;i++){
		printf("number[%d]=",i);
		scanf("%d",&array[i]);
	}
	//Linear search
	int minElement = array[0];
	for (i = 0;i<size;i++){
		if(array[i]<minElement) minElement = array[i];
	}
	printf("So nguyen nho nhat trong mang la %d\n",minElement);
	//Selection sort
	int minPos;
	for (i = 0;i<size-1;i++){
		minPos = i;
		for (j = i + 1;j<size;j++){
			if (array[j]<array[minPos]) minPos = j;
		}
		temp = array[i];
		array[i] = array[minPos];
		array[minPos] = temp;
	}
	printf("Mang sau khi sap xep la: \n");
	for (i = 0;i<size;i++){
		printf("array[%d]=%d\n",i,array[i]);
	}
	//Binary search
	printf("\nNhap vao so nguyen can tim: ");
	scanf("%d",&value);
	int low = 0;
	int high = size-1;
	int mid;
	do{
		mid = low + (high - low)/2;
		if (array[mid]>value) high = mid - 1;
		else low = mid + 1;
	} while (low != high && array[mid]!=value);
	if (array[mid]==value) printf("So nguyen %d nam o vi tri %d",value,mid);
	else printf("Khong tim thay so nguyen!");
}
