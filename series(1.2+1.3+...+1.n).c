#include<stdio.h>
int main()
{
    int n,i,sum=0;
    printf("Enter a number : ");
    scanf("%d",&n);
    printf("1.1+1.2+...+1.%d = ",n);
    for(i=1;i<=n;i++)
    {
        sum=sum+1*i;
    }
    printf("%d\n",sum);
    return 0;
}

