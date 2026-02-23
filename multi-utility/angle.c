#include<stdio.h>

int main(){
    int a1,a2,a3;

    printf("Enter first angle: ");
    scanf("%d", &a1);

    printf("Enter second angle: ");
    scanf("%d", &a2);

    a3=180-(a1+a2);
    printf("Third angle is: %d",a3);
}