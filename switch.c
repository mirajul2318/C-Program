#include<stdio.h>
int main()
{
    char a;
    printf("Enter a single number ; ");
    scanf("%c",&a);
    switch(a)
    {
        case 'a':
        printf("Zero\n");
        break;

        case 'b':
        printf("One\n");
        break;

        case 'c':
        printf("Two\n");
        break;

        case 'd':
        printf("Three\n");
        break;

        default :
            printf("Miraj\n");
    }
    return 0;
}
