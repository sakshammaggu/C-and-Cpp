// to prove whether three points are collinear or not
#include<stdio.h>
#include<math.h>
int main()
{
    int x1, y1, x2, y2, x3, y3, area;
    printf("enter x1 coordinate: \n");
    scanf("%d", &x1);
    printf("enter y1 coordinate: \n");
    scanf("%d", &y1);
    printf("enter x2 coordinate: \n");
    scanf("%d", &x2);
    printf("enter y2 coordinate: \n");
    scanf("%d", &y2);
    printf("enter x3 coordinate: \n");
    scanf("%d", &x3);
    printf("enter y3 coordinate: \n");
    scanf("%d", &y3);
    area=0.5*(((x1*(y2-y3))+(x2*(y3-y1))+(x3*(y1-y2))));
    if (area<0)
    {
        area=-area;
    }
    else
    {
      area=area;  
    }
    if (area==0)
    {
        printf("(%d, %d);(%d, %d); (%d, %d) are collinear\n", x1, y1, x2, y2, x3, y3);
    }
    else
    {
        printf("(%d, %d);(%d, %d); (%d, %d) are not collinear\n", x1, y1, x2, y2, x3, y3);
    }
    return 0;
}