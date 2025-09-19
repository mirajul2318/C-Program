#include<stdio.h>
int main()
{
    int num,i,fact=1;
    printf("Enter any possitive number :"),
    scanf("%d",&num);

    for(i=1;i<=num;i++)
    {
        fact=fact*i;
    }
    printf("Ans=%d\n",fact);
    return 0;

}

