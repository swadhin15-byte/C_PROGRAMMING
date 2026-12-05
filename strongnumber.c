#include<stdio.h>
int main()
{
    int number = 145, q,fact = 1,result= 0;
    q = number;
    while(q != 0)
    {
        int rem = q % 10;
        for(int i = 1;i <= rem;i++)
        {
            fact = fact * i;
        }
        result =  result + fact;
        fact = 1;
        q = q/10;
    }
    if(result == number)
    {
        printf("it is a strong number");

    }
    else
    {
        printf("it is not a strong number");
    
    }
    return 0;
}