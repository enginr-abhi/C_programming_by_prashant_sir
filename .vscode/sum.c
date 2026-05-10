#include<stdio.h>
int main()
{
  int num1,num2,sum;
  //prompt the user for two numbers
  printf("Enter first number: ");
  scanf("%d",&num1);
  printf("Enter second number: ");
  scanf("%d",&num2);
  sum = num1 + num2;
  printf("The sum of %d and %d is : %d\n", num1,num2,sum);
}