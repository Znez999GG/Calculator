#include "Calcul.h"


double Plus(double a, double b) { return a + b; }
double Munis(double a, double b) { return a - b; }
double Multi(double a, double b) { return a * b; }

bool Delen(double a, double b, double& result) {
    if (b == 0) return false;
    else {
        result = a / b;
        return true;
    }
}

