#include <stdio.h>

int main() {
    long long num, temp;
    int digits[20], count = 0, i;

    printf("Nhap mot so nguyen bat ky: ");
    scanf("%lld", &num);

    // X? lý s? âm
    if (num < 0) {
        printf("-");
        num = -num;
    }

    temp = num;

    // Tách các ch? s? và luu vào m?ng t? ph?i sang trái
    if (temp == 0) {
        digits[count++] = 0;
    } else {
        while (temp > 0) {
            digits[count++] = temp % 10;
            temp /= 10;
        }
    }

    // In các ch? s? theo th? t? t? trái sang ph?i
    for (i = count - 1; i >= 0; i--) {
        printf("%d ", digits[i]);
    }
    printf("\n");

    return 0;
}

