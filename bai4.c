#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int arr[n];
    int total  = 0;

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
        total  += arr[i]; 
    }

    float medium  = (float)total  / n;

    printf("Gia tri trung binh cua cac phan tu la: %.2f\n", medium );

    return 0;
}

