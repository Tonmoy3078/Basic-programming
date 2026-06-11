#include<stdio.h>
int main()
{
    float cent,F;
    printf("Enter Centregrate value : ");
    scanf("%f",&cent);
    F = (cent*1.8)+32;
    printf("Farenhite value is : %.2f\n",F);
    return 0;
}
