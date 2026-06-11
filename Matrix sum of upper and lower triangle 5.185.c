#include<stdio.h>
int main()
{
    int a[10][10],i,j,r,c;
    int sum1=0, sum2=0;

    printf("Enter the rows and columns of the matrix : ");
    scanf("%d %d",&r,&c);

    printf("Enter the elements of matrix a : ");
    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            printf("\n a[%d][%d]=",i,j);
            scanf("%d",&a[i][j]);
        }
    }
    printf("\nThe matrix.\n");
    for(i=0; i<r; i++)
    {
        printf("\t");
        for(j=0; j<c; j++)
        {
            printf("%d ",a[i][j]);
        }
        printf("\n");
    }

    for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            if(i<j)
            {
                sum1 = sum1 + a[i][j];
            }
        }
        printf("\t");
    }
    printf("\n  The sum of upper triangle is : %d\n",sum1);

     for(i=0; i<r; i++)
    {
        for(j=0; j<c; j++)
        {
            if(i>j)
            {
                sum2 = sum2 + a[i][j];
            }
        }
        printf("\t");
    }
    printf("\nThe sum of lower triangle is :%d\n",sum2);


}


