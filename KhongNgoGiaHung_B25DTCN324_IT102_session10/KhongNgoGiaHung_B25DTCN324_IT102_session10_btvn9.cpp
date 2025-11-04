#include <stdio.h>
int main(){
	int size,id,temp;
	printf("Nhap vao so san pham: ");
	scanf("%d",&size);
	int array[size];
	printf("Nhap gia san pham: \n");
	for(int i = 0;i<size;i++){
		printf("number[%d]=",i);
		scanf("%d",&array[i]);
	}
		printf("Nhap ma san pham can tim: ");
	scanf("%d", &id);
	
	if(id >= 0 && id < size){
        printf("Gia cua san pham co ma %d la: %d\n", id, array[id]);
    } else {
        printf("Khong tim thay san pham!\n");
    }
	
	for(int i = 0; i < size - 1;i++){
		for(int j = 0; j < size - 1 - i;j++){
			if(array[j] > array[j + 1]){
				temp = array[j];
				array[j] = array[j + 1];
				array[j + 1] = temp;
			}
		}
	}
	
	printf("\nDanh sach gia san pham sau khi sap xep: ");
	for(int i = 0; i < size; i++){
		printf("%d ", array[i]);
	}
}
