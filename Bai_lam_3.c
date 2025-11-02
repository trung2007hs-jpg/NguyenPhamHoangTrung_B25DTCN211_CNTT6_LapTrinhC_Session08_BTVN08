#include <stdio.h>
int main() {
    int arr[5] = {3, 8, 11, 4, 7};
    int i;
    int found = 0;
    printf("Cac phan tu chan trong mang: ");
    for (i = 0; i < 5; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            found = 1;
        }
    }
    if (found == 0) {
        printf("Mang khong chua so chan.");
    }
    return 0;
}

