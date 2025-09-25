// cppm-homeworks10.2.h : включаемый файл для стандартных системных включаемых файлов
// или включаемые файлы для конкретного проекта.

#pragma once

#include <iostream>
#include "RightTriangle.h"
#include "IsoscelesTriangle.h"
#include "EquilateralTriangle.h"
#include "Rectangle.h"
#include "Square.h"
#include "Parallelogram.h"
#include "Rhombus.h"
#include "Quadrilateral.h"
#include "Triangle.h"
#include <Windows.h>

void print_figure_info(const Figure * figure)
{
    figure->print_info();
}