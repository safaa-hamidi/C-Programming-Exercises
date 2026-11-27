#include <stdio.h>
int main()
{
  float C, F;
  printf("Enter the farhenheit:");
  scanf("%f",&F);
  C=0.55556*(F-32);
  printf(" the celsius is : %.2f",C);
  return 0;
}
