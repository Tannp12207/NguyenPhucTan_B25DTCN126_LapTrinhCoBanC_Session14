#include <stdio.h>

int sum(int number1, int number2) {
    return number1 + number2;
}
int main() {
    int result = sum(3, 6);
    printf("%d", result);
    return 0;
}
