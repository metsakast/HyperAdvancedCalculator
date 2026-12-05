// all libraries written by me from scratch. No external math-related library is used. Still needs lots of work.
#include <stdio.h>
#include "mathlib.h"

// saved universal constants
static const double c_e = 2.71828182845904523536;
static const double c_pi = 3.14159265358979323846;
static const double c_sqrt2 = 1.41421356237309504880;

// settings
static int degMode = 0;    // 0=degrees, 1=radians.
static int calcMode = 0;   // 0=normal, 1=science, 3=engineering.
static int cmplxMode = 0;  // 0=cartesian, 1=polar coords.
static int precision = 6;  // how many digits of precision

// functions
double abs(const double x) {
    if (x > 0) return x;
    if (x < 0) return -x;
    if (x == 0) return 0;
    return -1;
}

double factorial(const int n) {
    double sum = 1;
    for (int i = 1; i <= n; i++) {
        sum *= i;
    }
    return sum;
}

double pow(const double base, const int exp) {
    if (exp == 0) return 1;
    if (exp == 1) return base;
    if (exp > 1) {
        double sum = base;
        for (int i = 1; i < exp; i++) {
            sum *= base;
        }
        return sum;
    }
    return -1;
}

double sqrt(const double x) {
    if (x < 0) return -1;
    if (x == 0) return 0;
    double epsilon = 0.000001;
    double guess = x;

    while (1) {
        double next_guess = 0.5 * (guess + x / guess);

        if (guess - next_guess < epsilon && next_guess - guess < epsilon) return next_guess;
        guess = next_guess;
    }
}

double sin(const double x) {
    double currentTerm = x;
    double newTerm;

    for (int i = 3; i <= 15; i++) {
        newTerm = currentTerm * pow(x,2)/(i * (i - 1));
    }
    return newTerm;
}