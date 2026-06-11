#include<stdio.h>
int main()
{
    FILE *file;
    char name[20] = "Anisul Islam";
    int length = strlen(name);

    int i=0;

    file = fopen("test.txt","r");//file name,file mood

    if(file==NULL)
    {
        printf("file dont open\n");
    }
    else
    {
        printf("file open\n");
        for(int i=0; i<length; i++)
        {
            fputc(name[i],file);
        }
        printf("file is written successfully\n");
        fclose(file);
    }


    getch();

}
