#include<stdio.h>
int main()
{
    float F,C;
    printf("Enter farenhite value : ");
    scanf("%f",&F);
    C = (F-32)/1.8;
    printf("The Farenhite value : %.2f",C);
    return 0;

}
