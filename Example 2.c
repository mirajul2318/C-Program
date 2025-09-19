#include<stdio.h>
int main()
{
    int num1,num2;
    float div;
    printf("Enter two number:");
    scanf("%d %d",&num1,&num2);
    if(num2==0)
    {
        printf("Divisor must be greater then zero");
        return ;
    }
    div=(float)num1/num2;
    printf("Division=%.2f",div);
    return 0;
}
