#include<stdio.h>

int main(){
    int gross, hra, da, ta, base;
    printf("Enter your base salary: ");
    scanf("%d", &base);

    hra=(base)*10/100;
    da=(base)*5/100;
    ta=(base)*8/100;

    printf("HRA is: %d \n", hra);
    printf("DA is: %d \n", da);
    printf("TA is: %d \n", ta);

    gross= base+hra+da+ta;
    printf("Gross Salary is: %d",gross);
    return 0;
}