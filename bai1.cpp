#include <stdio.h>
int difference(int a, int b) {
    return a - b;
}
int product(int a, int b) {
    return a * b;
}
int main() {
    int x, y;
    printf("Nhap x: ");
    scanf("%d", &x);
    printf("Nhap y: ");
    scanf("%d", &y);
    printf("Hieu: %d - %d = %d\n", x, y, difference(x, y));
    printf("Tich: %d * %d = %d\n", x, y, product(x, y));
    return 0;
}

