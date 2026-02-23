#include<stdio.h>

int main(){
    int c;
    float f;
    printf("Enter in celsius: ");
    scanf("%d",&c);

    f = (9.0/5.0*c)+32;
    printf("Value in fahreinheit is: %f",f);
    return 0;
}