#include "Rhombus.h"

Rhombus::Rhombus(double sideLength)
    : Parallelogram(sideLength, sideLength, 30.0, 40.0) {}

void Rhombus::print_info() const 
{
    std::cout << "Ромб:\n";
    std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << "\n";
    std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << "\n";
}