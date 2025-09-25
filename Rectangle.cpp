#include "Rectangle.h"

RectangleOld::RectangleOld(double width, double height)
    : Quadrilateral(width, height, width, height, 90.0, 90.0, 90.0, 90.0) {}

void RectangleOld::print_info() const
{
    std::cout << "Прямоугольник:\n";
    std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << " d=" << d << "\n";
    std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << " D=" << D << "\n";
}