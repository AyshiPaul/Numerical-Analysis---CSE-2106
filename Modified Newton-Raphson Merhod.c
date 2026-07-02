#include<stdio.h>
#include<math.h>

double f(double x)
{
    return 3*x - cos(x) -1;
}

double df(double x)
{
    return 3 + sin(x);
}

int main()
{
    double x0 = 0.5;
    double x1;
    double fixed_prime = df(x0);
    int i;

    printf("Iteration\tApproximate root\n");

    for( i = 1; i <= 7; i++)
    {
        x1 = x0 - (f(x0) / fixed_prime);
        printf("%d\t\t%lf\n", i, x1);
        x0 = x1;
    }

    printf("\nApproximate root : %lf", x1);

    return 0;
}
