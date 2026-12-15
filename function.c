#include<stdio.h>
int add(int num1,int num2)
{
    int add = num1+num2;
}
int main()
{   int num1,num2;
    printf("enter the number1:");
    scanf("%d",&num1);
    printf("enter the number2:");
    scanf("%d",&num2);
    int addition = add(num1,num2);
    printf("the addition value is:%d",addition);
}