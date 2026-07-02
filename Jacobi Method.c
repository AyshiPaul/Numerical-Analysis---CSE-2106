#include<stdio.h>
#include<math.h>

int main()
{
    double x = 0, y = 1, z = 0;
    double x1, y1, z1;
    int i;

    printf("Iteration\t    x\t           y\t           z\n");

    for( i = 1; i <= 20; i++)
    {
        x1 = (12 - y -z) / 10;
        y1 = (13 - 2*x - z) / 10;
        z1 = (14 - 2*y - 2*x) / 10;
        printf("%d\t\t%lf\t%lf\t%lf\n", i, x1, y1, z1);
        x = x1;
        y = y1;
        z = z1;
    }

    printf("\nApproximate root : %lf", x1);
    printf("\nApproximate root : %lf", y1);
    printf("\nApproximate root : %lf", z1);

    return 0;
}
