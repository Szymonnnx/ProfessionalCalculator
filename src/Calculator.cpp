#include "Calculator.h"
#include <cmath> 

double Calculator::add(double a, double b) { return a + b; }
double Calculator::subtract(double a, double b) { return a - b; }
double Calculator::multiply(double a, double b) { return a * b; }
double Calculator::divide(double a, double b) {
    if (b == 0.0) throw std::invalid_argument("Error: Division by zero!");
    return a / b;
}

double Calculator::power(double base, double exponent) {
    return std::pow(base, exponent);
}
double Calculator::squareRoot(double value) {
    if (value < 0) {
        throw std::invalid_argument("Error: Square root of negative number is not allowed!");
    }
    return std::sqrt(value);
}