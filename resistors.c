#include <stdio.h>

int main(void) {
    double r1, r2;
    if (scanf("%lf %lf", &r1, &r2) != 2 ||
        !(r1 > 0 && r1 <= 1e9) || !(r2 > 0 && r2 <= 1e9)) {
        fputs("Expected two positive resistances up to 1e9 ohms.\n", stderr);
        return 1;
    }
    const double series = r1 + r2;
    const double parallel = r1 * (r2 / series);
    printf("Series: %.3f ohms\nParallel: %.3f ohms\n", series, parallel);
    return 0;
}
