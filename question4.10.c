#include <stdio.h>
int main()
{
    int x1,x2,x3,y1,y2,y3;
    int area;
    printf("enter x coordinate of first point x1 :- ");
    scanf("%d",&x1);
    printf("enter y coordinate of first point y1 :- ");
    scanf("%d",&y1);
    printf("enter x coordinate of second point x2 :- ");
    scanf("%d",&x2);
    printf("enter y coordinate of second point y2 :- ");
    scanf("%d",&y2);
    printf("enter x coordinate of third point x3 :- ");
    scanf("%d",&x3);
    printf("enter y coordinate of third point y3 :- ");
    scanf("%d",&y3);
    area=0.5*(x1*(y2-y3)+x2*(y3-y1)+x3*(y1-y2));
    if (area==0){
        printf("the points are colinear");
    }
    else{
        printf("the points are non-colinear");
    }

    return 0;
}