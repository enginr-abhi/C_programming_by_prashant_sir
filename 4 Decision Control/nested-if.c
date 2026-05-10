#include<stdio.h>
int main(){
  int age;
  char is_indian;
  printf("welcome to ARTO.\nPlease enter your age: ");
  scanf("%d", &age);
  printf("Are you an indian Citizen(Y/N)? ");
  scanf(" %c", &is_indian);
  if(is_indian == 'Y'){
    if(age <18){
      printf("You are too young, please apply after you are 18.\n");
    } else if(age > 70){
      printf("You are senior, you cannot apply anymore.\n");
    } else{
      printf("you are eligible for a license.\n");
    }
  } else{
    printf("Only Indian Citizen can apply.\n");
  }
  printf("Your age is: %d\n",age);
  return 0;
}