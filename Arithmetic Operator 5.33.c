//Write a program that takes two numbers and sum
#include<stdio.h>
int main()
{
    int num1,num2,result;
    printf("Enter two numbers : ");
    scanf("%d %d",&num1,&num2);


    result = num1+num2;
    printf("The sum is = %d\n",result);


     result = num1-num2;
    printf("The Sub is = %d\n",result);


     result = num1*num2;
    printf("The Mul is = %d\n",result);


     result = num1/num2;
    printf("The Div is = %d\n",result);


     result = num1%num2;
    printf("The Reminder is = %d\n",result);


    return 0;

}
