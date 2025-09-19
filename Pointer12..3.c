#include<stdio.h>
int main()
{
    int a,b,*p1,*p2,x,y,z;
    a=12;
    b=4;
    p1=&a;
    p2=&b;
    x=*p1 * *p2 - 6;
    y=4* - *p2 / *p1 +10 ;

    printf("Value of x is %d\n\n",x);
    printf("%d is stored at addr %u.\n",x,&x);
    printf("%d is stored at addr %u.\n",*&x,&x);
    printf("%d is stored at addr %u.\n",*ptr,ptr);
    printf("%d is stored at addr %u.\n",ptr,&ptr);
    printf("%d is stored at addr %u.\n",y,&y);
    *ptr=25;
    printf("\nNow x = %d\n",x);

    return 0;
}

