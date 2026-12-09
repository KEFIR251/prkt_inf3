#include <stdio.h>
// var0

int main(void) {
    double G = 6.67430e-11;
    double m1 = 5.972e24;
    char m2 = 70;
    int r = 6371000;

    double F = G * (m1 / r) * (m2 / r);

    return 0;
}