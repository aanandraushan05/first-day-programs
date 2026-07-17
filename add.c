#include <stdio.h>
int main()
{
 int a, b, sum, sub;

 printf("Enter two numbers:");
 scanf("%d %d", &a, &b);

 sum = a + b;
 printf("sum = %d\n", sum);

 printf("Enter two numbers:");
 scanf("%d %d", &a, &b);

 sub = a - b;
 printf("sub = %d\n", sub);
 return 0;
}