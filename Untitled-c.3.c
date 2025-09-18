#include <stdio.h>
int main()
{
    int x;
    printf("enter the number x :-");
    scanf("%d",&x);
    int b =x+=10;
    printf("conditional sum is %d",b);
    printf("\n");
    int c =x-=10;
    printf("conditional substraction is %d",c);
    printf("\n");
    int a =x*=10;
    printf("conditional mutiplication is %d",a);
    printf("\n");
    int d =x/=10;
    printf("conditional division is %d",d);
    return 0;
}