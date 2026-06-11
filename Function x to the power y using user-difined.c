#include<stdio.h>
 void calculatePower(double base, double exp)
{
    double result=1,i;
    for(i=1; i<=exp; i++)
    {
        result = result * base ; //result = 8;
    }
    printf("%.1lf\n",result);
}



int main()
{
    double base,exp;

    printf("Enter base = ");
    scanf("%lf",&base);

    printf("Enter exp = ");
    scanf("%lf",&exp);

    calculatePower(base,exp);
}
