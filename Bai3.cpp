#include <stdio.h>
#include <stdlib.h> 

int daoNguoc(int n) {
    int soDao = 0;
    n = abs(n);

    while (n > 0) {
        soDao = soDao * 10 + n % 10;
        n /= 10;                    
    }

    return soDao;
}

int main() {
    int x;
    printf("Nhap so nguyen: ");
    scanf("%d", &x);
    printf("So dao nguoc la: %d", daoNguoc(x));
    return 0;
}
