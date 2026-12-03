#include<stdio.h>
int i;
int nguyento(int n) {
    if(n < 2) {
    
        return 0;
    }

    for( i = 2; i <= n/2; i++) {
        if(n % i == 0) {
            return 0;
        }
    }

    return 1;
}

int main() {
    int n;
    printf("Nhap n: ");
    scanf("%d", &n);

    if(nguyento(n) == 1) {
        printf("La so nguyen to");
    }
    else {
        printf("Khong phai so nguyen to");
    }

    return 0;
}
