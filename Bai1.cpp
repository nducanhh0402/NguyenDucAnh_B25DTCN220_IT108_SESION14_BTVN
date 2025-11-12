#include <stdio.h>

int Hieu(int a, int b) {
    return a - b;
}

int Tich(int a, int b) {
    return a * b;
}

int main() {
    int x, y;
    printf("Nhap hai so nguyen: ");
    scanf("%d%d", &x, &y);

    printf("Hieu cua hai so la: %d\n", Hieu(x, y));
    printf("Tich cua hai so la: %d\n", Tich(x, y));

    return 0;
}
