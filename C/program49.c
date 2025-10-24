//reversing a string using stacks
#include<stdio.h>
#include<string.h>
typedef struct stack
{
    char data[100];
    int top;
}stack;
int isEmpty(stack *p)
{
    return (p->top==-1);
}
int top(stack *p)
{
    return (p->data[p->top]);
}
void push(stack *p, char x)
{
    p->data[++(p->top)]=x;
}
void pop(stack *p)
{
    if (!isEmpty(p))
    {
        (p->top)-=1;
    }
}
int main()
{
    stack s;
    s.top=-1;
    char str[10];
    int i, len=sizeof(str);
    printf("enter string to be reversed: \n");
    scanf("%s", &str);
    for (i=0; i<len; i++)
    {
        push(&s, str[i]);
    }
    printf("Reversed string is: \n");
    while (!isEmpty(&s))
    {
        printf("%c", top(&s));
        pop(&s);
    }
}