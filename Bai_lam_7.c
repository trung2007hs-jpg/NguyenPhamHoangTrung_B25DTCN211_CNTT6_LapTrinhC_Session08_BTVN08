#include <stdio.h>
int main() {
    int n, i, x;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        do {
            printf("Nhap phan tu thu %d (so le): ", i + 1);
            scanf("%d", &x);
            if (x % 2 == 0) {
                printf("Phan tu phai la so le, vui long nhap lai.\n");
            }
        } while (x % 2 == 0);
        arr[i] = x;
    }
    printf("Cac phan tu le trong mang la: ");
    
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    return 0;
}

