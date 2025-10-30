#include<stdio.h>

int main() {
    int a, b;

    printf("Nhap vao gia tri a: ");
    scanf("%d", &a);

    printf("Nhap vao gia tri b: ");
    scanf("%d", &b);

    printf("Cac so nguyen to nam trong khoang [%d,%d] la: \n", a, b);

    for(int i = a; i <= b; i++) {
        if ( i < 2) {
            continue; 
        }
        int isPrime = 1;
        for (int j = 2; j < i; j++) {
             if (i % j == 0) {
                isPrime = 0;
                break; 
             }
        }
        if (isPrime == 1) {
            printf("%d\t", i);
        }
    }

    return 0;
}