#include "EquilateralTriangle.h"

EquilateralTriangle::EquilateralTriangle(double side)
    : Triangle(side, side, side, 60.0, 60.0, 60.0) {}

void EquilateralTriangle::print_info() const
{
    std::cout << "Равносторонний треугольник:\n";
    std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << "\n";
    std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << "\n";
}