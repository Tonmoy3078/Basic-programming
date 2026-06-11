#include<stdio.h>
int main()
{
    float n,sum=0,i;
    printf("Enter the value of n : ");
    scanf("%f",&n);

    printf("1.5+2.5+3.5+.........+%.2f",n);
    for(i=1.5; i<=n; i++)
    {
        sum = sum + i;
    }
    printf("The anwer is : %.2f\n",sum);
}
