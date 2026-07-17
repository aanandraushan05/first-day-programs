#include <stdio.h>
int main()
{
 float num1, num2;
 char op;

 printf("Enter first number:");
 scanf("%f", num1);

 printf("Enter oprator(=,-,*,/);");
 scanf("%c", op)

     printf("Enter second number:");
 scanf("%f", num2);

 switch (op)

 case '+':
  printf("Result=%.2f", num1 + num2);

case '-':
 printf("Result =%.2f", num1 - num2);

case '*':
 printf("Result=%.2f", num1 * num2);

case '/':
 if (num2 != 0)
  printf("Result =%.2f", num1 / num2);

 else
  printf(" division by zero is not allowed ");
 beark;

defult:
 printf("invalid operator");

 return 0;
}