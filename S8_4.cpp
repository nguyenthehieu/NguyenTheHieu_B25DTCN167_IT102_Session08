#include<stdio.h>

int main(){
	int listNumber[100], size;
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&size);
	
	for(int i = 0; i < size; i++){
		printf("Nha gia tri cua listNumber[%d] = ",i);
		scanf("%d",&listNumber[i]);
	}
	
	return 0;
}
