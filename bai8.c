#include <stdio.h>
#include <math.h>

int laSoNguyenTo(int n) {
    if (n < 2) return 0; 
    for (int i = 2; i <= sqrt(n); i++) {
        if (n % i == 0) return 0;
    }
    return 1;
}

int main() {
    int n, i;
    int sum = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    int a[n]; 

    printf("Nhap %d phan tu cua mang:\n", n);
    for (i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    for (i = 0; i < n; i++) {
        if (laSoNguyenTo(a[i])) {
            sum += a[i];
        }
    }

    printf("Tong cac so nguyen to trong mang la: %d\n", sum);

    return 0;
}
 
