#include<stdio.h>
int main()
{
    int a[3][2],b[3][2];
    printf("Enter matrix A : ");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<2;j++)
        {
        scanf("%d",&a[i][j]);
        }
    }
    printf("Enter matrix B : ");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<2;j++)
        {
        scanf("%d",&b[i][j]);
        }
    }
    printf("Matrix A : \n");
     for(int i=0;i<3;i++)
    {
        for(int j=0;j<2;j++)
        {
        printf("%d ",a[i][j]);
        }
        printf("\n");
    }
     printf("Matrix B : \n ");
    for(int i=0;i<3;i++)
    {
        for(int j=0;j<2;j++)
        {
        printf("%d ",b[i][j]);
        }
        printf("\n");
    }
    printf
}
