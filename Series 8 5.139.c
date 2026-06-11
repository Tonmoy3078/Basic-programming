#include<stdio.h>
int main()
{
    int num,i,result=1;
    printf("Enter the last number : ");
    scanf("%d",&num);

    printf("1*2*3*..........*%d\n",num);

    for(i=1; i<=num; i++)
    {
        result=result*i;
    }
    printf("The answer is :%d\n",result);

}
