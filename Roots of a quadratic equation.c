#include<stdio.h>
int main()
{
    float a,b,c,D,x1,x2;
    printf("Enter three values:");
    scanf("%f %f %f",&a,&b,&c);
    D=sqrt(b*b-4*a*c);
    if(D>0){
    x1=(-b+D)/(2*a);
    x2=(-b-D)/(2*a);
    printf("x1= %.2f  \n",x1);
    printf("x2=%.2f",x2);
    }
    else
        printf("Not possible\n");
    return 0;
}
