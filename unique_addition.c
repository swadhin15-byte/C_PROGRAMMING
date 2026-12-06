#include<stdio.h>
int main()
{
    int x,y;
    printf("enter value for x:");
    scanf("%d",&x);
    printf("enter value for y:");
    scanf("%d",&y);
    while(y != 0)
    {
        x++;
        y--;
    }
    printf("sum of the number x and y is :%d", x);
}