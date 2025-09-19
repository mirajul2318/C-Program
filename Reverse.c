#include<stdio.h>
int main()
{
    int num,rem;
    printf("Enter any number : ");
    scanf("%d",&num);
    printf("Reverse = ");
    while(num!=0)
    {
        rem=num%10;
        printf("%d",rem);
        num=num/10;
    }
    return 0;
}
