#include<stdio.h>
int main()
{
    int a[] = {10,25,12,43,57};
    int first,second;
    int len=sizeof(a)/sizeof(a[0]);
    if(len<2)
        printf("Array should have at least 2 element .\n");
    if(a[0]>a[1])
    {
        first=a[0];
        second=a[1];
    }
    else
    {
        first=a[1];
        second=a[0];
    }
    for(int index=2;index<len;index++)
    {
        if(a[index]>first)
        {
            second=first;
            first=a[index];
        }
        else if(a[index]>second && a[index] != first)
        {
            second=a[index];
        }
    }
    printf("First number : %d\n",first);
    printf("Second number : %d\n",second);
    return 0;
}
