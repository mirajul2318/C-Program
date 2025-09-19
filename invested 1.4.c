#include<stdio.h>
int main()
{
    float p,n,r,C;
    printf("p=");
    scanf("%f",&p);
    printf("n=");
    scanf("%f",&n);
    printf("r=");
    scanf("%f",&r);
    C=p*pow((1+r),n);
    printf("Interest=%.2f",C);
    return 0;
}
