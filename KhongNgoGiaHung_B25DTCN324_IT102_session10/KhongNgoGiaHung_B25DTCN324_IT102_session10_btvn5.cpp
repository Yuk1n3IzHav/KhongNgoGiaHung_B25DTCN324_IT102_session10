#include <stdio.h>
int main(){
	int size,value;
	int count = 0;
	printf("Nhap vao so phan tu: ");
	scanf("%d",&size);
	int array[size];
	printf("Nhap phan tu vao mang: \n");
	for(int i = 0;i<size;i++){
		printf("number[%d]=",i);
		scanf("%d",&array[i]);
	}
	printf("Nhap vao gia tri can tim: ");
	scanf("%d",&value);
	for(int i = 0;i<size;i++){
		if(array[i]==value)
		count++;
	}
	printf("Phan tu %d xuat hien %d lan",value,count);
}
