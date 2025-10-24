//multiplying two numbers without using multiplication operator
#include<stdio.h>
int main()
{
    int n1, n2;
    int j=0;
    printf("enter number1\n");
    scanf("%d", &n1);
    printf("enter number2\n");
    scanf("%d", &n2);
    while (n2!=0)
    {
        j=j+n1;
        n2=n2-1;
    }
    printf("product= %d", j); 
    return 0;
}