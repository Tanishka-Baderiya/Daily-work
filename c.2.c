#include <stdio.h>
int main()
{
    int x;
    int y;
    int a;
    int b;
    int c;
    a=x&&y;
    b=x||y;
    c=!x;
    printf("enter the number x :-");
    scanf("%d",&x);
    printf("enter the number y :-");
    scanf("%d",&y);
    printf(" And is %d",a);
    printf("\n");
    printf("Or is %d",b);
    printf("\n");
    printf("Not is %d",c);
    return 0;
}