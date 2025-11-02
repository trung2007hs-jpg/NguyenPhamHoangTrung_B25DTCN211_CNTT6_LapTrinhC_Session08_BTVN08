#include <stdio.h>
int isPrime(int n) {
    int i;
    if (n < 2)
        return 0;
    for (i = 2; i * i <= n; i++) {
        if (n % i == 0)
            return 0;
    }
    return 1;
}
int main() {
    int n, i;
    int arr[100];
    printf("Enter length of arr: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }
    printf("Mang sau khi nhap la: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nCac so nguyen to trong mang la: ");
    for (i = 0; i < n; i++) {
        if (isPrime(arr[i]))
            printf("%d ", arr[i]);
    }
    return 0;
}


