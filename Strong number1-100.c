#include<stdio.h>
int fac(int r)
{
   int fact=1;
        for(int i=1;i<=r;i++)
        {
            fact=fact*i;
        }
     return fact;
}
int main()
{
    int n,t,r;
    for(int i=1;i<=200;i++)
    {
        int sum=0;
        n=i;
        t=i;
    while(t != 0)
    {
        r=t%10;
        int fact=fac(r);
        sum=sum+fact;
        t=t/10;
    }
    if(sum==n)
        printf("%d\n",n);
    }
    return 0;
}
