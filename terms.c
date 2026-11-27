#include <stdio.h>
int main()
{
  int h,m,s,nsec;
  printf("Enter nsec is:");
  scanf("%d",&nsec);
  h=nsec/3600;
  m=(nsec%3600)/60;
  s=nsec%60;
  printf(" the hours is : %d\n ",h);
  printf(" the minutes is : %d\n ",m);
  printf(" the seconds is : %d\n ",s);
  return 0;
}
