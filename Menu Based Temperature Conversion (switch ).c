#include<stdio.h>
int main()
{
    int choice;
    float temp,convertemp;
    printf("Temperature conversion menu :\n");
    printf("1. Fahrenheit to Celsius\n");
    printf("2. Celsius to Fahrenheit\n");
    printf("Enter your choice : ");
    scanf("%d",&choice);
    switch(choice)
    {
    case 1:
        {
            printf("Enter the Fahrenheit temperature :");
            scanf("%f",&temp);
            convertemp=(temp-32)/1.8;
            printf("The temperature in Celcius is =%.2f\n",convertemp);
            break;
        }
        case 2:
        {
            printf("Enter the Celcius temperature :");
            scanf("%f",&temp);
            convertemp=(1.8+temp)+32;
            printf("The temperature in Fahrenheit is = %.2f\n",convertemp);
            break;
        }
        default :
            printf("Not a correat option");
    }
    return 0;
}
