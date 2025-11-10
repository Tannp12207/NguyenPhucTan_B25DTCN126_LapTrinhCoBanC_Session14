#include <stdio.h>
#include <stdbool.h> // Dùng bool, true, false

int main() {
    int n, i;
    bool isPrime = true;

    printf("Nhap so nguyen: ");
    scanf("%d", &n);

    if(n < 2) {
        isPrime = false;
    } else {
        for(i = 2; i * i <= n; i++) {
            if(n % i == 0) {
                isPrime = false;
                break;
            }
        }
    }

    if(isPrime)
        printf("%d la so nguyen to.\n", n);
    else
        printf("%d khong phai la so nguyen to.\n", n);

    return 0;
}
