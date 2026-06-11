#include<stdio.h>
int main()
{
    int num1,num2,num3,sum;
    float avg;
    printf("Enter three numbers : ");
    scanf("%d %d %d",&num1,&num2,&num3);
    sum = num1+num2+num3;
    printf("The sum is : %d\n",sum);
    avg = (float)sum/3;
    printf("The average is : %.2f\n",avg);
    return 0;
}

