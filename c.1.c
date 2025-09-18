#include<stdio.h>
int main()
{
    int x;
    int y;
    int a;
    int b;
    int c;
    printf("enter the number x :-");
    scanf("%d",&x);
    printf("enter the number y :-");
    scanf("%d",&y);
    a=x&y;
    printf("AND is %d",a);
    printf("\n");
    b=x|y;
    printf("OR is %d",b);
    printf("\n");
    c=x^y;
    printf("XOR is %d",c);
    return 0;

    
}