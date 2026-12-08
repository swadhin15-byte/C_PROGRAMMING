#include<stdio.h>
int main()
{int power =1,exponent,base =0;
 printf("enter the exponent:");
 scanf("%d",&exponent);
 printf("enter the base:");
 scanf("%d",&base);
    if(exponent >0)
 {
    while(exponent != 0)
    {
        power = power*base;
        exponent--;

    }
    printf("the power is :%d",power);
 }
}