#include<stdio.h>
int main()
{   int binary, rem,decimal = 0, weight=1;
    printf("enter the binary number:");
    scanf("%d",&binary);
    while(binary != 0)
    {
        rem = binary%10;
        decimal = decimal+rem*weight;
        binary = binary/10;
        weight = 2*weight;
    }
    printf("decimal=%d",decimal);
}