#include<stdio.h>
#include<string.h>
struct travelagency
{
    char name[40];
    char dl;
    char route[100];
    int kms;
};
int main()
{
    int n, i;
    printf("Enter numebr of drivers you want to enter details:.\n");
    scanf("%d", &n);
    struct travelagency a, b, c, d;
    for (int i=1; i<(n+1); i++)
    {
        printf("enter the name of driver %d: \n",i);
        scanf("%s", a.name);
        printf("enter the driving license of driver %d: \n",i);
        scanf("%s", b.dl);
        printf("enter the route of driver %d: \n",i);
        scanf("%s", c.route);
        printf("enter the kms of driver %d: \n",i);
        scanf("%d", d.kms);
    }
    for (int i=1; i<(n+1); i++)
    {
        printf("************PRINTING INFORMATION**************");
        printf("the name of driver %d is %s.\n", i, a.name);
        printf("the driving license of driver %d is %s.\n", i, b.dl);
        printf("the route of driver %d is %s.\n", i, c.route);
        printf("the kms travelled by driver %d is %d.\n", i, d.kms);
    }
    return 0;
}
