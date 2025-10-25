#include<stdio.h>
int main()
{
    int color;
    printf("enter national flag  color code");
    scanf("%d",&color);
    if (color==1)
    {
    printf("saffron");
    }
    else if(color==2)
    {
    printf("white");
    }
    else if (color==3)
    {
    printf("green");
    }
    else
    {
    printf("invalid color");
    }
    return 0;



}
