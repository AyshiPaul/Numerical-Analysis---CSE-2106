#include<stdio.h>
#include<math.h>

double f(double x)
{
    return 3*x - cos(x) -1;
}

int main()
{
    double x0 = 0, x1 = 1;
    double x2;
    int i;

    printf("Iteration\tApproximate root\n");

    for( i = 1; i <= 7; i++)
    {
        x2 = x1 - f(x1)*(x1 - x0) / (f(x1) - f(x0));

        printf("%d\t\t%lf\n", i, x2);

        x0 = x1;
        x1 = x2;
    }

    printf("\nApproximate root : %lf", x2);

    return 0;
}
