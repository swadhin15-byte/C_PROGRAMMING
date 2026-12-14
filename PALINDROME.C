#include<stdio.h>
int main()
{
    int result = 0;
    int number = 3553;
    int  q = number;
    while (q != 0)
    {
        int remainder = q % 10;
        result = result * 10 + remainder;
        q = q /  10;
    }
   
    if (result == number)
    {
        printf("The number is a palindrome");
    }
    else
    {
        printf("The number is not a palindrome");
    }

 return 0;
}
