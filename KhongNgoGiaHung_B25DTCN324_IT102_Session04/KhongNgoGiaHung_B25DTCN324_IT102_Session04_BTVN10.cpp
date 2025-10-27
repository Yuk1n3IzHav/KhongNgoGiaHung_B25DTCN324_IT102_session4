#include <stdio.h>

int main() {
    int a, b, c;
    int temp;

    //Nhap vao 3 so nguyen
    printf("Nhap vao 3 so nguyen a, b, c: ");
    scanf("%d %d %d", &a, &b, &c);

    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }
    if (b > c) {
        temp = b;
        b = c;
        c = temp;
    }
    if (a > b) {
        temp = a;
        a = b;
        b = temp;
    }
    printf("Thu tu tang dan: %d %d %d\n", a, b, c);

    return 0;
}
