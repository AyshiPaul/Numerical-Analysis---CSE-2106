#include<stdio.h>
#include<math.h>

double f(double x)
{
    return 3*x - cos(x) - 1;
}

int main()
{
    double a = 0, b = 1;
    double c;
    int i;

    if( f(a) * f(b) >= 0)
    {
        printf("Invalid \n");
        return 0;
    }

    printf("Iteration\tRoot Approximate\n");

    for( i =1; i<=7; i++)
    {
        c = (a*f(b) - b*f(a)) / (f(b) - f(a));
        printf("%d\t\t%lf\n", i, c);

        if( f(c) == 0 )
            break;
        else if(f(c) * f(a) < 0)
            b = c;
        else
            a = c;
    }

    printf("\nApproximate root : %.4lf\n", c);

    return 0;

}
