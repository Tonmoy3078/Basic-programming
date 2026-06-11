#include<stdio.h>
int main()
{
    FILE *file;
    char name[20];

    file = fopen("file.txt","w");

    if(file==NULL)
    {
        printf("zero\n");
    }
    else
    {
        printf("one\n");
        printf("enter your full name : \n");
        gets(name);

        fputs(name,file);
        fclose(file);
    }

}
