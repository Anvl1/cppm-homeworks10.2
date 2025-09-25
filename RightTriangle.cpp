#include "RightTriangle.h"
#ifndef M_PI
#define M_PI 3.14159265358979323846
#endif

RightTriangle::RightTriangle(double a, double b)
    : Triangle(a, b, std::sqrt(a* a + b * b), 90.0, std::atan(b / a) * 180 / M_PI, 0.0) {}

void RightTriangle::print_info() const
    {
        std::cout << "Прямоугольный треугольник:\n";
        std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << "\n";
        std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << "\n";
    }