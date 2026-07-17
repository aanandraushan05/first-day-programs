#include <stdio.h>

int main()
{
  int choice;
  float side, length, breadth, radius, area;

  printf("area calculator\n");
  printf("1. square\n");
  printf("2. rectangle\n");
  printf("3. circle\n");
  printf("Enter the choice (1-3): ");
  scanf("%d", &choice);

  switch (choice)
  {
  case 1:
    printf("Enter the side of square: ");
    scanf("%f", &side);
    area = side * side;
    printf("area of the square =%.2f\n", area);
    break;

  case 2:
    printf("Enter the length of rectangle");
    scanf("%f", &length);
    printf("Enter the breadth of rectangle");
    scanf("%f", &breadth);
    area = length * 'breadth';
    printf("area of rectangle= %2f\n", area);
    break;

  case 3:
    printf("Enter the radius of circle ");
    scanf("%f", &radius);
    area = 3.14 * radius * radius;
    printf("area of circle = %.2f\n", area);
    break;

  default:
    printf("invalid choice!\n");
  }
  return 0;
}