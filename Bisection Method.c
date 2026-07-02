#include<stdio.h>
#include<math.h>

double f(double x)
{
    return 3*x - cos(x) - 1;
}

double bisection(double a, double b, double tolerance, int maxIterations)
{
    if (f(a) * f(b) >= 0)
    {
        printf("Bisection method fails");
        return 0;
    }

     double c;
    printf("Iterac\t    a\t            b\t            c\t           f(c)\n");
    for (int i = 1; i<= maxIterations; i++)
    {
        double c = (a+b)/2;

        printf("  %d\t %.6lf\t %.6lf\t %6lf\t %.6lf\n", i, a, b, c, f(c));

        if(fabs(f(c)) < tolerance )
        {
            printf ("\n Root is found \n");
            return c;
        }
        if( f(a) * f(c) <0  )
        {
            b = c;
        }
        else
        {
            a = c;
        }
    }

    return c;
}

int main()
{
    double a = 0, b = 1, tolerance = 1e-6;
    int maxIterations = 50;

    double root = bisection(a, b, tolerance, maxIterations);

    printf("\nApproximate Value : %.6lf\n", root);

    return 0;
}
