#include<stdio.h>
#include<math.h>
int main()
{
    int base,power;
    double result;
    printf("enter base:");
    scanf("%d",&base);
    printf("enter power:");
    scanf("%d",&power);
    result=pow(base, power);
    printf("%d to the power of %d=%d\n ",base,power,result);
    return 0;

}