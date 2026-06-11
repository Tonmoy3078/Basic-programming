#include<stdio.h>
int main()
{
    int num1,num2,sum=0,a=1,b=2;
    printf("Enter any two numbers : ");
    scanf("%d %d",&num1,&num2);

    printf("1*2+2*3+3*4+........+%d*%d",num1,num2);
    while(a<=num1 && b<=num2)
    {
        sum = sum +a*b;
        a= a+1;
        b= b+1;

    }
    printf("=%d\n",sum);
    return 0;

}
