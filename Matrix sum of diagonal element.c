#include<stdio.h>
int main()
{
    int a[10][10],i,j,r,c;
    int sum=0;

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
            if(i==j)
            {
                sum = sum + a[i][j];
            }
        }
        printf("\t");
    }

    printf("The sum is : %d\n",sum);


}
