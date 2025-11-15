//Program to find root of f(x)= x^3 - 4 * x - 9 by bisection method;

#include <stdio.h>
#include <conio.h>
#include <math.h>
#include <process.h>

float f(float x)
{
    return (x * x * x - 4 * x - 9);
}
void main()
{
    clrscr();
    int itr = 1;
    float x1, x2, x3, err;
start:
    printf("Enter the value of x1, x2, allowed error \n");
    scanf("%f%f%f", &x1, &x2, &err);
    if (f(x1) * f(x2) < 0)
    {
        printf("\n Initial approximation are correct\n")
    }
    else
    {
        printf("\n Initial approximations are not correct\n");
        goto start;
    }
    while (fabs(x1 - x2) > err)
    {
        x3 = (x1 + x2) / 2;
        if (f(x3) == 0)
        {
            printf("\n converges in iteration = %d", itr);
            printf("\n Root = %f", x3);
            exit(0);
        }
        if (f(x1) * f(x3) < 0)
        {
            x2 = x3;
        }
        else
        {
            x1 = x3;
            itr++;
        }
    }
    printf("\n Solution converges in iteration=%d", itr);
    printf("\n Root=%f", x3);
    getch();
}