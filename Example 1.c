#include<stdio.h>

int main()
{
    int a,b,c,sum;
    float avg;
    printf("Enter three number:");
    scanf("%d %d %d",&a,&b,&c);
    sum=a+b+c;
    avg=sum/3;
    printf("Average result=%.2f",avg);
    return 0;
}
