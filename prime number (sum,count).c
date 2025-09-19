#include<stdio.h>
int main()
{
   int number,i,count=0,numberofprimenum=0,sumofprime=0;
   //printf("Enter any possitive number :");
  //scanf("%d",&num);
   for(number=10;number<=20;number++){
        count=0;
   if(number<=1){
    count++;
   }else{
   for(i=2;i<number;i++)
   {
       if(number%i==0)
       {
           count++;
           break;
       }
   }
       }
   if(count==0){
    printf("%d \n",number);
   numberofprimenum++;
   sumofprime=sumofprime+number;
   }
   }
   printf("Total prime numbers :%d\n",numberofprimenum);
   printf("Sum of prime number :%d\n",sumofprime);
    getchar();
}
