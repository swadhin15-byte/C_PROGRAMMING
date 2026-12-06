#include<stdio.h>
int main()
{
    int x,y;
    printf("enter the value of x:");
    scanf("%d",&x);
    printf("enter the value of y:");
    scanf("%d",&y);
    if(y >0)
    {
        while(y != 0)
        {
            x++;
            y--;
        }
    }
    else if(y < 0)
    {
        while(y != 0)
        {
            x--;
            y++;
        }
    }
    printf("the sum of x and y: %d",x);
}