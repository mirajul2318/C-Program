#include<stdio.h>
int main()
{
    int i,sum,N;
    sum=0;
    printf("Enter a value for N:");
    scanf("%d",&N);
    for(i=1;i<=N;i++)
    {
        sum=sum+i;
    }
   printf("The Sum is:%d",sum);
   getch();
}
