#include<stdio.h>
#define M  3.1416
int main()
{
    float r,area;
    printf("Enter radius=");
    scanf("%f",&r);
   area=M*r*r;
   printf("Area=%.2f",area);
   getch();
}
