#include<stdio.h>
int main()
{
    int array1[30],array2[30],i,n;
    printf("Enter how many numbers you want : ");
    scanf("%d",&n);

    for(i=0; i<n; i++)
    {
        scanf("%d",&array1[i]);
    }

    printf("\nArray1 : ");
    for(i=0; i<n; i++)
    {
        printf("%d\t",array1[i]);
    }

    for(i=0; i<n; i++)
    {
        array2[i] = array1[i];
    }


    printf("\nArray2 : ");
    for(i=0; i<n; i++)
    {
        printf("%d\t",array2[i]);
    }
}




