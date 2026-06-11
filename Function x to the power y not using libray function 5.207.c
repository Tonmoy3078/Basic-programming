#include<stdio.h>
int main()
{
    double base,exp,result=1,i;

    printf("Enter base and exponent : ");
    scanf("%lf %lf",&base,&exp);


    for(i=1; i<=exp; i++)
    {
        result = result * base ;
    }

    printf("%.2lf\n",result);

}
