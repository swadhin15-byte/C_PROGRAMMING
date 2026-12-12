#include<stdio.h>
int main()
{
    int number = 371,count = 0,rem,cnt,q,result = 0,multiplicative = 1;
    q = number;
    while(q != 0)
    {
        q = q/10;
        count++;
    }
    q = number;
    cnt = count;
    while(q != 0)
    {
        rem =  q % 10;
        while(cnt != 0)
        {
            multiplicative = multiplicative * rem;
            cnt--;
        }
        result = result + mul;
        q = q/10;
        cnt = count;
        multiplicative = 1;
    }
    if(result == number)
    {
        printf("its a amstrong number.");
    }
    else
    {
        printf("it is not a amstrong number.");
    }
    return 0 ;
}
