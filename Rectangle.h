#ifndef RECTANGLE_H
#define RECTANGLE_H

#include "Quadrilateral.h"

class RectangleOld : public Quadrilateral
{
public:
    RectangleOld(double width, double height);
    void print_info() const override;
};

#endif // RECTANGLE_H