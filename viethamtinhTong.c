#include<stdio.h>

int tinhtong(int n) {
    int s = 0;
    int i;
    for( i = 1; i <= n; i++) {
        s = s + i;
    }
    return s;
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    printf("Tong S = %d", tinhtong(n));

    return 0;
}
