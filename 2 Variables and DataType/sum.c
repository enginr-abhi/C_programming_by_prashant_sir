// #include<stdio.h>

// int main()
// {
//   int num1, num2;
//   printf("welcome to Sum Calculator\n");
//   printf("Enter two numbers: ");
//   scanf("%d %d",&num1,&num2);
//   printf("the sum of %d & %d is %d",num1,num2,num1+ num2);
//   return 0;
// }

// #include<stdio.h>
// int main(){
//   int num1,num2,sum;
//   //Prompt the use for two numbers
//   printf("Enter first number: ");
//   scanf("%d",&num1);
//   printf("Enter second number: ");
//   scanf("%d",&num2);
//   //calculate the sum;
//   sum = num1 + num2;
//   printf("The sum of %d and %d is %d ", num1,num2,sum);
//   return 0;
// }

#include<stdio.h>
int main(){
  int num1,num2,sum;
  printf("Enter first number");
  scanf("%d",&num1);
  printf("Enter second number");
  scanf("%d",&num2);
  sum = num1 + num2;
  printf("sum of %d & %d is %d ", num1,num2,sum);
  return 0;
}