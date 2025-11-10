#include <stdio.h>

int main() {
    int n, i, max;
    int a[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    max = a[0];
    for(i = 1; i < n; i++) {
        if(a[i] > max)
            max = a[i];
    }

    printf("So lon nhat trong mang la: %d\n", max);
    return 0;
}
