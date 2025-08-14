#include<stdio.h>
int perfectNumber(int n){
    if(n<=0){
        return 0;
    }
    int sum=0;
    for(int i=1; i<n; i++){
        if(n % i ==0){
            sum += i;
        }
    }
    if(sum==n){
        return 1;
    }else{
        return 0;
    }
    return sum==n;
}

int main(){
    int num1, num2;
    printf("Hay nhap so thu nhat: ");
    scanf("%d", &num1);
    printf("Hay nhap so thu hai: ");
    scanf("%d", &num2);

    if(perfectNumber(num1)==1){
        printf("%d la so hoan hao\n", num1);
    }else{
        printf("%d khong phai la so hoan hao\n", num1);
    }
    if(perfectNumber(num2)==1){
        printf("%d la so hoan hao\n", num2);
    }else{
        printf("%d khong phai la so hoan hao\n", num2);
    }

    return 0;
}