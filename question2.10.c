#include <stdio.h>
int main()
{
    int w,h;
    float b;
    printf("enter weight in kgs :- ");
    scanf("%d",&w);
    printf("enter height is meters :- ");
    scanf("%d",&h);
    b=w/(h*h);
    printf("yourr BMI is %f",b);
    if(b<15){
    printf("starvation");
    }
    else if(b>15.1 && b<17.5){
    printf("anorexic");
    }
    else if(b>17.6 && b<18.5){
    printf("underweight");
    }
    else if(b>18.6 && b<24.9){
    printf("ideal");
    }
    else if(b>25 && b<25.9){
    printf("overweight");
    }
    else if(b>30 && b<39.9){
    printf("obese");
    }
    else{
    printf("Morbidity Obese");
    }

    return 0;
}