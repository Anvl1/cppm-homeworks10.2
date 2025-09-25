#ifndef TRIANGLE_H
#define TRIANGLE_H

#include "Figure.h"
#include <iostream>
#include <cmath>

class Triangle : public Figure
{
protected:
    double a, b, c; // ƒлины сторон
    double A, B, C; // ”глы

public:
    Triangle(double a, double b, double c, double A, double B, double C);
    void print_info() const override;
};

#endif // TRIANGLE_H