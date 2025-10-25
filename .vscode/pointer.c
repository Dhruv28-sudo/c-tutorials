#include<stdio.h>
int main()
{
    int x=10;
    float y=25.75;
    char z='A';

    int *p1=& x;
    float *p2= &y;
    char *p3 = &z;

    printf("x=%d\n",*p1);
 printf("y=%d\n",*p2);
  printf("z=%d\n",*p3);

  return 0;
}