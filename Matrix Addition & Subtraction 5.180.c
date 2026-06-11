#include<stdio.h>
int main()
{
  int i,j,numberofrows,numberofcols;
  int a[10][10],b[10][10],c[10][10];

  printf("Enter the number of rows and cols : ");
  scanf("%d %d",&numberofrows,&numberofcols);


  printf("Enter elements for matrix A.");
  for(i=0; i<numberofrows; i++)
  {
      for(j=0; j<numberofcols; j++)
      {
          printf("a[%d][%d] = ",i,j);
          scanf("%d",&a[i][j]);
      }
      printf("\n");
  }

   printf("Enter the element of matrix B = ");
  for(i=0; i<numberofrows; i++)
  {
      for(j=0; j<numberofcols; j++)
      {
          printf("b[%d][%d] = ",i,j);
          scanf("%d",&b[i][j]);
      }
      printf("\n");
  }
  printf("A = ");
  for(i=0; i<numberofrows; i++)
  {
      printf("\t");
      for(j=0; j<numberofcols; j++)
      {
          printf("%d ",a[i][j]);
      }
      printf("\n");
  }

  printf("B = ");
  for(i=0; i<numberofrows; i++)
  {
      printf("\t");
      for(j=0; j<numberofcols; j++)
      {
          printf("%d ",b[i][j]);
      }
      printf("\n");
  }

  //Addition of a and b matix.
  for(i=0; i<numberofrows; i++)
  {

      for(j=0; j<numberofcols; j++)
      {
         c[i][j] = a[i][j] + b[i][j];
      }
  }
  //printing C matrix.
  printf("C(A+B)= ");
  for(i=0; i<numberofrows; i++)
  {
      printf("\t");
      for(j=0; j<numberofcols; j++)
      {
          printf("%d ",c[i][j]);
      }
      printf("\n");
  }
}
