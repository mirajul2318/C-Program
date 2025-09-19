#include<stdio.h>
int main()
{
    int i=1;

    miraj:
        printf("%d\t",i);
        i=i+7;
        if(i<49)
            goto miraj;
        return 0;
}
