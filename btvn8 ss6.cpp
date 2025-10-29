#include <stdio.h>

// Hàm tìm UCLN theo thu?t toán Euclid
int ucln(int a, int b) {
    int temp;
    while (b != 0) {
        temp = a % b;
        a = b;
        b = temp;
    }
    return a;
}

int main() {
    int a, b, bcnn;
    printf("Nhap so nguyen duong a: ");
    scanf("%d", &a);
    printf("Nhap so nguyen duong b: ");
    scanf("%d", &b);

    bcnn = (a * b) / ucln(a, b);

    printf("BCNN la: %d\n", bcnn);
    return 0;
}

