#include <stdio.h>
int tinhTong(int a, int b) {
    int sum = a + b;
    return sum;
}

int main() {
    int x, y;
    printf("Nhap so thu nhat: ");
    scanf("%d", &x);
    printf("Nhap so thu hai: ");
    scanf("%d", &y);

    int result = tinhTong(x, y);
    printf("Tong hai so la: %d\n", result);

    return 0;
}
