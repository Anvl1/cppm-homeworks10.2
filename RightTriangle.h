#ifndef RIGHTTRIANGLE_H
#define RIGHTTRIANGLE_H

#include "Triangle.h"

class RightTriangle : public Triangle
{
public:
    RightTriangle(double a, double b);
    void print_info() const override;
};

#endif // RIGHTTRIANGLE_H