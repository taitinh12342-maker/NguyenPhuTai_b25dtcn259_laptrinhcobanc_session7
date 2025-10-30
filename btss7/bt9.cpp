#include <stdio.h>
#include <math.h>

int main() {
    int n, a, b;

    printf("Nhap so nguyen duong n: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Loi! n phai la so nguyen duong.\n");
        return 0;
    }
    printf("Cac cap (a, b) thoa man a^3 + b^3 = %d la:\n", n);
    int found = 0; 
    for (a = 0; a <= cbrt(n); a++) {
        for (b = 0; b <= cbrt(n); b++) {
            if (a*a*a + b*b*b == n) {
                printf("(%d, %d)\n", a, b);
                found = 1;
            }
        }
    }
    if (!found)
        printf("Khong co cap (a, b) nao thoa man.\n");

    return 0;
}

