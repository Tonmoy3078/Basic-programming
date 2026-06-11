#include<stdio.h>
int main()
{

    int v[5][5];
    for(int i=0; i<5; i++)
    {
        for(int j=0; j<5; j++)
        {
            scanf("%d",&v[i][j]);
        }
    }

    int p1=0,p2=0;
    for(int i=0; i<5; i++)
    {
        for(int j=0; j<5; j++)
        {
            if(v[i][j]==1)
            {
                p1=i;
                p2=j;
            }
        }
    }
    int ans = abs(p1-2)+abs(p2-2);
    printf("%d\n",ans);
}


