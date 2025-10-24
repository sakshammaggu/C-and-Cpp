//to check whether the point lies inside, outside, or on the circle
#include<stdio.h>
#include<math.h>
int main()
{
    int a, b, r, i, j, k, l, m;
    printf("enter x coordinate of centre of circle: \n");
    scanf("%d", &a);
    printf("enter y coordinate of centre of circle: \n");
    scanf("%d", &b);
    printf("enter radius of circle: \n");
    scanf("%d", &r);
    printf("eqn. of circle is (x-%d)^2 + (y-%d)^2 = %d \n", a, b, r*r);
    printf("enter x coordinate of any point: \n");
    scanf("%d", &i);
    printf("enter y coordinate of any point: \n");
    scanf("%d", &j);
    printf("******WE HAVE TO CHECK WHETHER THIS POINT LIES INSIDE OR OUTSIDE THE CIRCLE.*******\n");
    k=("%d\n", pow((i-a), 2));
    l=("%d\n", pow((j-b), 2));
    m=pow(r, 2);
    if ((k+l)>m)
    {
        printf("(%d, %d) lies outside the circle.\n", i, j);
    }
    else if ((k+l)<m)
    {
        printf("(%d, %d) lies inside the circle.\n", i, j);
    }
    else
    {
        printf("(%d, %d) lies on the circle.\n", i, j);
    }
    return 0;
}