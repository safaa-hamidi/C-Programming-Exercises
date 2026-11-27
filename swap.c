#include <stdio.h>
int main()
{
  float a,b,c;
  printf("Enter a:");
  scanf("%f",&a);
  printf("Enter b:");
  scanf("%f",&b);
  c=a;
  a=b;
  b=c;
  printf(" the swap is : %.2f %.2f",a,b);
  return 0;
}
