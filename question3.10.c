#include <stdio.h>
int main()
{
    int l1,l2,l3,b1,b2,b3,p1,p2,p3,P;
    printf("enter the length of rectangle 1 :- ");
    scanf("%d",&l1);
    printf("enter the breadth of rectangle 1 :- ");
    scanf("%d",&b1);
    p1=2*(l1+b1);
    printf("perimeter of rectangle 1 is %d",p1);
    printf("\n");
    printf("enter the length of rectangle 2 :- ");
    scanf("%d",&l2);
    printf("enter the breadth of rectangle 2 :- ");
    scanf("%d",&b2);
    p2=2*(l2+b2);
    printf("perimeter of rectangle 2 is %d",p2);
    printf("\n");
    printf("enter the lenght of rectangle 3 :- ");
    scanf("%d",&l3);
    printf("enter the breadth of rectangle 3 :- ");
    scanf("%d",&b3);
    p3=2*(l3+b3);
    printf("perimeter of rectangle 3 is %d",p3);
    printf("\n");
    P=(p1>p2)?((p1>p3)?p1:p3):((p2>p3)?p2:p3);
    if (P==p1){
        printf("perimeter of rectangle 1 is largest");
    }
    else if (P==p2){
        printf("Perimeter of rectangle 2 is largest");
    }
    else{
        printf("Perimeter of rectangle 3 is largest");
    }
    return 0;
}