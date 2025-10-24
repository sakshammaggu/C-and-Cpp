//to receive cartesian co-ordinate and converting it polar form; r=sqrt(x^2+y^2) and phi=tan^-1(y/x)
#include<stdio.h>
#include<math.h>
int main()
{
    float x, y, r, phi;
    printf("enter x coordinate:\n");
    scanf("%f", &x);
    printf("enter y coordinate:\n");
    scanf("%f", &y);
    printf("cartesian form of coordinates: (%f,%f)\n", x, y);
    r=sqrt((x*x)+(y*y));
    phi=atan(y/x);
    printf("polar coordinates: (%f,%f)\n", r, phi);
    return 0;
}