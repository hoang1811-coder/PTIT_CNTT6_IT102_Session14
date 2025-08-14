#include <stdio.h>
int inMang(int arr[], int n) {
    for (int i = 0; i < n; i++) {
        printf("arr[%d]= %d\n", i, arr[i]);
    }
    printf("\n");
}
int main() {
    int n;
    int arr[100];
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    printf("Nhap cac phan tu cua mang: \n");
    for (int i = 0; i < n; i++) {
        printf("Nhap arr[%d] =  ", i+1);
        scanf("%d", &arr[i]);
    }
    printf("Cac phan tu trong mang la: \n");
    inMang(arr, n);
    return 0;
}