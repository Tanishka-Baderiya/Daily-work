#include <stdio.h>
int main()
{
    int x;
    int y;
    int z;
    int a;
    int b;
    float c;
    printf("enter the number x :-");
    scanf("%d" ,&x);
    printf("enter the number y :_");
    scanf("%d" , &y);
    z=x+y;
    a=x-y;
    b=x*y;
    c=x/y;
    printf("addition is %d",z);
    printf("\n");
    printf("substractio is %d",a);
    printf("\n");
    printf("multiplication is %d",b);
    printf("\n");
    printf("division is %f",c);
    return 0;
}