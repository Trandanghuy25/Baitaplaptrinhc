#include<stdio.h>

int giaithua(int n) {
    int s = 1;
    int i;
    for( i = 1; i <= n; i++) {
        s = s * i;
    }
    return s;
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    printf("Giai thua = %d", giaithua(n));

    return 0;
}
