#include <stdio.h>
#include <math.h>

int main(void)
{
    printf("Compute a table of the sine function\n\n");
    const double pi = 4.0 * atan(1.0); /* could also just use pi = M_PI */
    printf("Value of PI = %f \n\n", pi);
    printf("Angle\tSine\n");
    int angle_degree = 0;/* initial angle value */
    while (angle_degree <= 360) { /* loop til angle_degree > 360 */
        const double angle_radian = pi * angle_degree / 180.0;
        const double value = sin(angle_radian);
        printf ("%3d\t%f\n ", angle_degree, value);
        angle_degree += 10; /* increment the loop index */
    }
    return 0;
}