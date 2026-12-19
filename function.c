#include<stdio.h>
int sum(int number1,int number2)
{
    int add = number1+number2;
}
int main()
{   int num1,num2;
    printf("enter the number1:");
    scanf("%d",&num1);
    printf("enter the number2:");
    scanf("%d",&num2);
    int addition = sum(num1,num2);
    printf("the addition value is:%d",addition);
}
