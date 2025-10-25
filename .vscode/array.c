#include <stdio.h>
int main()
{
    int a[6];
    int i,num;
    for(i=0;i<=5;i++)
    {
        printf("enter a number");
        scanf("%d",&num);
        a[i]=num;

    }
    for(i=0;i<=5;i++)
    {
        printf("%d",a[i]);
    }

    return 0;

}