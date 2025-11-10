#include <stdio.h>

int main() {
    int n, i;
    long long giaiThua = 1; 

    printf("Nhap so nguyen: ");
    scanf("%d", &n);

    for(i = 1; i <= n; i++) {
        giaiThua *= i;
    }

    printf("%d! = %lld\n", n, giaiThua);
    return 0;
}
