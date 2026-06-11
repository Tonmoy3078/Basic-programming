
#include<stdio.h>
int main()
{
    int num,rem,sum=0,temp;
    printf("Enter any digit : ");
    scanf("%d",&num);

    temp = num;

    while(temp!=0)
    {
        rem = temp%10;
        sum = sum*10+ rem;
        temp= temp /10;

    }
    printf("The sum of the digit is : %d\n",sum);
}
