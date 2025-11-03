#include <stdio.h>
#include <math.h>
int num(int n) {
    if (n < 2)
        return 0; 
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0)
            return 0; 
    }
    return 1;
}

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap tung phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nCac so nguyen to trong mang la: ");
    int sizeNum = 0;
    for (int i = 0; i < n; i++) {
        if (num(arr[i])) {
            printf("%d ", arr[i]);
            sizeNum = 1;
        }
    }

    if (!sizeNum)
        printf("Khong co so nguyen to nao trong mang.");

    printf("\n");
    return 0;
}

