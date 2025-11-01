#include <stdio.h>

int main() {
    int number;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &number);
    int listNumber[number];

    printf("Nhap tung phan tu cua mang:\n");
    for (int i = 0; i < number; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &listNumber[i]);
         if(listNumber[i] % 2 == 0){
    	printf("Nhap cac so le");
    	return 0;
	
	}

    }
   
    printf("Cac so le trong mang la:\n");
    for (int i = 0; i < number; i++) {
        if (listNumber[i] % 2 != 0) {
            printf("%d ", listNumber[i]);
        }
		}
    

    return 0;
}

