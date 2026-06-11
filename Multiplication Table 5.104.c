#include<stdio.h>
int main()
{
   while(1)
    {
    int A,i;
    printf("Enter any number : ");
    scanf("%d",&A);


    for(i=1; i<=A; i++)
    {
       if(A%2==0)
       {
           printf("%d\n",i);
       }

    }
   }

      return 0;
}
