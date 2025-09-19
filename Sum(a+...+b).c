#include<stdio.h>
int main()
{
    int st,la,i,sum=0;
    printf("Enter start number : ");
    scanf("%d",&st);
    printf("Enter last number : ");
    scanf("%d",&la);
    printf("%d+%d+...+%d = ",st,st+1,la);
    for(i=st;i<=la;i++)
    {
        sum=sum+i;
    }
    printf("%d\n",sum);
    return 0;
}

