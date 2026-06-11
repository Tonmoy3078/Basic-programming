#include<stdio.h>
int main()
{
    int row,col,n;
    printf("Enter the value of n :");
    scanf("%d",&n);

    for(row=1; row<=n; row++)
    {
        for(col=1; col<=n; col++)
        {
            if(row==n||row==col||col==2)
                printf("*");
            else
                printf(" ");
        }
        printf("\n");
    }

}
