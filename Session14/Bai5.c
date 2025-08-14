#include<stdio.h>
int prime(int n){
    if(n<=1){
        return false;
    }
    for(int i=2; i*i<n; i++){
        if(n % i ==0){
            return false;
        }
    }
    return true;
}

int main(){
    int num1, num2;
    printf("Hay nhap so thu nhat: ");
    scanf("%d", &num1);

    printf("Hay nhap so thu hai: ");
    scanf("%d", &num2);

    if(prime(num1)){
        printf("%d la so nguyen to\n", num1);
    }else{
        printf("%d khong phai la so nguyen to\n", num1);
    }

    if(prime(num2)){
        printf("%d la so nguyen to\n", num2);
    }else{
        printf("%d khong phai la so nguyen to\n", num2);
    }

    return 0;
}