#include<stdio.h>
int main()
{
    int N,fibo,first=0,second=1,count=0;
    printf("Enter the range : ");
    scanf("%d",&N);

    while(count<N)
    {
        if(count<=1)
            fibo = count;
        else
        {
            fibo = first + second;
            first = second;
            second = fibo;
        }
        printf("%d\t",fibo+N);
        count++;
    }




}
