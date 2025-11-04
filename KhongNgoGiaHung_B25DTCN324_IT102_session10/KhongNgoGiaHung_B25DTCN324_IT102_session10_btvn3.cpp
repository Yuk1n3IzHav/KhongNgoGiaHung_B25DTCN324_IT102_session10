#include <stdio.h>
int main(){
	int size,value;
	int i;
	printf("Nhap vao so phan tu: ");
	scanf("%d",&size);
	int array[size];
	printf("Nhap phan tu vao mang: \n");
	for(i = 0;i<size;i++){
		printf("number[%d]=",i);
		scanf("%d",&array[i]);
	}
	printf("Nhap vao gia tri can tim: ");
	scanf("%d",&value);
	int exist=0;
	for(int i = 0;i<size;i++){
		if(array[i]==value){
			exist = 1;
			printf("Phan tu %d tai vi tri %d",value,i);
			break;
		}
	}
	if(!exist){
		printf("Khong tim thay phan tu %d",value);
	}
}
