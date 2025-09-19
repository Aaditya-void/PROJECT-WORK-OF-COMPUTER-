#include <stdio.h>
#include "ci.h"

int main() {
    float principal, rate, time, ci;

    printf("Compound Interest Calculator\n");

    printf("Enter Principal amount: ");
    scanf("%f", &principal);

    printf("Enter Rate of Interest: ");
    scanf("%f", &rate);

    printf("Enter Time (in years): ");
    scanf("%f", &time);

    ci = calculateCI(principal, rate, time);

    printf("Compound Interest = %.2f\n", ci);

    return 0;
}