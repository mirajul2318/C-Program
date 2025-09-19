#include<stdio.h>
int main()
{
    int num,temp,count=0;
    printf("Enter any number : ");
    scanf("%d",&num);
    while(num!=0)
    {
        temp=num%10;
        count=count+1;
        num=num/10;
    }
    printf("Total number of digits = %d\n",count);
    return 0;
}

