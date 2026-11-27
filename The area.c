#include <stido.h>
#define PI 3.14
int main()
{
  float a, R, A;
  printf("enter the radius :");
  scanf("%f",&R);
  printf("enter the angle :");
  scanf("%f",&a);
  A=PI*(R*R)*a/360;
  printf("The area is:%.2f",A);
  return 0;
}
