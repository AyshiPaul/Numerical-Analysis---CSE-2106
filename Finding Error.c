#include<stdio.h>
#include<math.h>

int main()
{
    double true_value, approximate_value;
    double absolute_error, relative_error, percentage_error;

    printf("Enter true value : ");
    scanf("%lf", &true_value);

    printf("Enter approximate value : ");
    scanf("%lf", &approximate_value);

    absolute_error = fabs(true_value - approximate_value);
    relative_error = absolute_error / fabs(true_value);
    percentage_error = relative_error*100;

    printf("\nAbsolute Error = %lf\n", absolute_error);
    printf("\nRelative Error = %lf\n", relative_error);
    printf("\nPercentage Error = %lf%%\n", percentage_error);

    return 0;
}
