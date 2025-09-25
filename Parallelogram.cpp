#include "Parallelogram.h"

Parallelogram::Parallelogram(double side1, double side2, double angleA, double angleB)
    : Quadrilateral(side1, side2, side1, side2, angleA, 180 - angleA, angleA, 180 - angleA) {}

void Parallelogram::print_info() const
{
    std::cout << "Параллелограмм:\n";
    std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << "\n";
    std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << "\n";
}