#include <stdio.h>

int main() {
    int n, i, j, temp;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n]; 

    printf("Nhap %d phan tu cua mang:\n", n);
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    i = 0;
    j = n - 1;
    while (i < j) {
        temp = a[i];
        a[i] = a[j];
        a[j] = temp;
        i++;
        j--;
    }

    printf("Mang sau khi dao nguoc la:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }

    return 0;
}

