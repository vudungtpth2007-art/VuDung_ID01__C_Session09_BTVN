#include <stdio.h>

int main() {
    int n, i, x, found = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n]; 

    printf("Nhap %d phan tu cua mang:\n", n);
    for (i = 0; i < n; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);

    printf("Vi tri xuat hien cua %d trong mang: ", x);
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d ", i);
            found = 1;
        }
    }

    if (!found) {
        printf("Khong co trong mang.");
    }

    return 0;
}
 
