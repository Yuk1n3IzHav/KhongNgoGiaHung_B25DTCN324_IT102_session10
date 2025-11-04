#include <stdio.h>
int main(){
	int size,temp;
	printf("Nhap vao so phan tu: ");
	scanf("%d",&size);
	int array[size];
	printf("Nhap phan tu vao mang: \n");
	for(int i = 0;i<size;i++){
		printf("number[%d]=",i);
		scanf("%d",&array[i]);
	}
	for (int i = 0;i<size-1;i++){
		int swap = 0;
		for (int j = 0;j<size-i-1;j++){
			if(array[j]>array[j+1]){
				temp = array[j];
				array[j]=array[j+1];
				array[j+1]=temp;
				swap = 1;
			}
			if(!swap){
				break;
			}
		}
	}
	for(int i = 0;i<size;i++){
		printf("%d ",array[i]);
	}
}
