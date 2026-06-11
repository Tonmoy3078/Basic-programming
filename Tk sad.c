#include<stdio.h>
int main()
{
   char s[10];
   gets(s);

   char m[10];
   gets(m);

   int c;

    c = strstr(s,m);
    c = strstr(s,"and");
   printf("%d\n",c);
return 0;
}
