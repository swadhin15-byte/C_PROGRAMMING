#include<stdio.h>
int func()
{   int num;
    printf("enter the number:");
    scanf("%d",&num);
    int count = 0;
    while(num != 0)
    {
        count++;
        num >>= 1;

    }
    return(count);
    
}
int main()
{   int num, count;
    count  =  func();
    printf("%d",count);
}