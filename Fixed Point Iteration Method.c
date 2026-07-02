#include<stdio.h>
#include<math.h>

double g(double x)
{
    return (cos(x) +1) / 3;
}

int main()
{
    double x0 = 0;
    double x1;
    int i;

    printf("Iteration\tApproximate root\n");

    for( i = 1; i <= 10; i++)
    {
        x1 = g(x0);
        printf("%d\t\t%lf\n", i, x1);
        x0 = x1;
    }

    printf("\nApproximate root : %lf", x1);

    return 0;
}
