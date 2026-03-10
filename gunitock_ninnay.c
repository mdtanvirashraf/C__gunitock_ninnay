// gunitock ninnay

#include <stdio.h>

int main()
{
    int a, b, c, d;
    printf("Enter a number you can need gunitok : ");
    scanf("%d", &b);

    for (a = 1; a <= b; a++)
    {
        c = b % a == 0;
        if (c)
        {
            printf("%d\n", a);
        }
    }
}
