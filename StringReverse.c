#include <stdio.h>
#define MAX 50

char stack[MAX];
int top = -1;

void push(char ch)
{
    top++;
    stack[top] = ch;
}

char pop()
{
    char ch;
    ch = stack[top];
    top--;
    return ch;
}

int main()
{
    char str[50];
    int i;

    printf("Enter a string: ");
    scanf("%s", str);

    for(i = 0; str[i] != '\0'; i++)
    {
        push(str[i]);
    }

    printf("Reversed string: ");
    while(top != -1)
    {
        printf("%c", pop());
    }

    return 0;
}
