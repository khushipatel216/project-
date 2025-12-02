#include <stdio.h>
int main(){

int angle1;
int angle2;
int angle3;
printf("Enter first angle: ");
scanf("%d", &angle1);

printf("Enter second angle: ");
scanf("%d", &angle2);


printf("Third angle of triangle is = %d", angle3);

angle3 = 180 - (angle1 + angle2);

    return 0;
}