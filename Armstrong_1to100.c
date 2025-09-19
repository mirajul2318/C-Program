#include<stdio.h>
int main()
{
    int startnum,finalnum,temp,rem,sum=0,i;
    printf("Enter start number : ");
    scanf("%d",&startnum);
    printf("Enter final number : ");
    scanf("%d",&finalnum);
    for(i=startnum;i<=finalnum;i++)
    {
    temp=i;
    while(temp!=0)
    {
        rem=temp%10;
        sum=sum+rem*rem*rem;
        temp=temp/10;
    }
    if(sum==i){
        printf("%d\n",i);
    }
    sum=0;
    }
    return 0;
}


