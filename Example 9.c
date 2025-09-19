#include<stdio.h>
int main()
{
    int I=0,sum=0,N;
    printf("Enter a value for N:");
    scanf("%d",&N);
    while(I<=N)
    {
        sum=sum+I;
        I=I+2;
    }
    printf("The sum is:%d",sum);
    getch();
}
