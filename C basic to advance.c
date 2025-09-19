#include<stdio.h>
int main()
{
    int n;
    scanf("%d",&n);
    for(int row=1;row<=n;row++)
    {
        for(int col=1;col<=n-row;col++)
        {
            printf(" ");
        }
        int v=1;
        for(int c=1;c<=row;c++)
        {
            printf("%d ",v);
            v=v*(row-c)/c;
        }
        printf("\n");
    }
}
