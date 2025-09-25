# CMakeList.txt: проект CMake для cppm-homeworks10.2; включите исходный код и определения,
# укажите здесь логику для конкретного проекта.
#
cmake_minimum_required (VERSION 3.8)

# Включение горячей перезагрузки для компиляторов MSVC, если поддерживается.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

project ("cppm-homeworks10.2")

# Добавьте источник в исполняемый файл этого проекта.
add_executable (cppm-homeworks10.2 "cppm-homeworks10.2.cpp" "cppm-homeworks10.2.h" "EquilateralTriangle.cpp" "EquilateralTriangle.h" "Figure.h" "IsoscelesTriangle.cpp" "IsoscelesTriangle.h" "Parallelogram.cpp" "Parallelogram.h" "Quadrilateral.cpp" "Quadrilateral.h" "Rectangle.cpp" "Rectangle.h" "Rhombus.cpp" "Rhombus.h" "RightTriangle.cpp" "RightTriangle.h" "Square.cpp" "Square.h" "Triangle.cpp" "Triangle.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET cppm-homeworks10.2 PROPERTY CXX_STANDARD 20)
endif()

# TODO: Добавьте тесты и целевые объекты, если это необходимо.
