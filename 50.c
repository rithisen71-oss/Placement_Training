#include <stdio.h>

int main()
{
    double x, result = 1;
    int n, power;

    scanf("%lf %d", &x, &n);

    power = n;

    if (power < 0)
        power = -power;

    while (power > 0)
    {
        result = result * x;
        power--;
    }

    if (n < 0)
        result = 1 / result;

    printf("%.5lf", result);

    return 0;
}