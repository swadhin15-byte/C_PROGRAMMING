#include<stdio.h>
int main()
{
    int sum, carry=1 , a ,b;
    printf("enter two number for sum:");
    scanf("%d  %d", &a , &b);
    while(carry != 0)
    {
        sum = a^b;
        carry = (a&b)<<1;
        a = sum;
        b = carry;
    }
printf("the sum of the two number is : %d",sum);    
}