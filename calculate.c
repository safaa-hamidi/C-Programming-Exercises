#include <stdio.h>
int main()
{
  float a,b,c,S,P,A;
  printf("Enter a:");
  scanf("%f",&a);
  printf("Enter b:");
  scanf("%f",&b);
  printf("Enter c:");
  scanf("%f",&c);
  S=a+b+c;
  printf(" the sum is : %.2f\n",S);
  P=a*b*c;
  printf(" the product is : %.2f\n",P);
  A=S/3;
  printf(" the average is : %.2f",A);
  return 0;
}
