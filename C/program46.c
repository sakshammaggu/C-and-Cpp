//making a digital clock
#include<stdio.h>
#include<windows.h>
int main()
{
    int a=0;
    int b=0;
    int c=0;
    int d=1000;
    printf("intially clock starts at %02d:%02d:%02d \n", a, b, c);
    while ((c>=0)&&(c<60))
    {
        c++;
        printf("%02d:%02d:%02d \n", a, b, c);
        if (c>=59)
        {
            c=0;
            b++;
            printf("%02d:%02d:%02d \n", a, b, c);
            if (b>=59)
            {
                b=0;
                a++;
                printf("%02d:%02d:%02d \n", a, b, c);
                if (a==24)
                {
                    // a=0;
                    // b=0;
                    // c=0;
                    break;
                }
            }
        }
        Sleep(d);
    }
    return 0;
}