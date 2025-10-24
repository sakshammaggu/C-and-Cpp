//to check whether it lies on x or y axis 
#include<stdio.h>
int main()
{
    int a, b;
    printf("enter x coordinate of point: \n");
    scanf("%d", &a);
    printf("enter y coordinate of point: \n");
    scanf("%d", &b);
    printf("entered coordinate is (%d, %d)\n", a, b);
    if (b==0)
    {
        printf("this lies on x axis\n");
    }
    else if (a==0)
    {
        printf("this lies on y axis\n");
    }
    else if ((a!=0)&&(b!=0))
    {
        printf ("this point does not lie on any axis\n");
    }
    else
    {
        printf("this is origin\n");
    }
    return 0;
}