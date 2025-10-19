# CMakeList.txt: проект CMake для Class_Figure; включите исходный код и определения,
# укажите здесь логику для конкретного проекта.
#
cmake_minimum_required (VERSION 3.8)

# Включение горячей перезагрузки для компиляторов MSVC, если поддерживается.
if (POLICY CMP0141)
  cmake_policy(SET CMP0141 NEW)
  set(CMAKE_MSVC_DEBUG_INFORMATION_FORMAT "$<IF:$<AND:$<C_COMPILER_ID:MSVC>,$<CXX_COMPILER_ID:MSVC>>,$<$<CONFIG:Debug,RelWithDebInfo>:EditAndContinue>,$<$<CONFIG:Debug,RelWithDebInfo>:ProgramDatabase>>")
endif()

project ("Class_Figure")

# Добавьте источник в исполняемый файл этого проекта.
add_executable (Class_Figure "Class_Figure.cpp" "Class_Figure.h" "Figure/Figure.cpp" "Figure/Figure.h" "Triangle/Triangle.cpp" "Triangle/Triangle.h" "Right_triangle/Right_triangle.cpp" "Right_triangle/Right_triangle.h" "Isosceles_triangle/Isosceles_triangle.cpp" "Isosceles_triangle/Isosceles_triangle.h" "Equilateral_triangle/Equilateral_triangle.cpp" "Equilateral_triangle/Equilateral_triangle.h" "Quadrilateral/Quadrilateral.cpp" "Quadrilateral/Quadrilateral.h" "Rectangle/Rectangle.cpp" "Rectangle/Rectangle.h" "Square/Square.cpp" "Square/Square.h" "Parallelogram/Parallelogram.cpp" "Parallelogram/Parallelogram.h" "Rhombus/Rhombus.cpp" "Rhombus/Rhombus.h")

if (CMAKE_VERSION VERSION_GREATER 3.12)
  set_property(TARGET Class_Figure PROPERTY CXX_STANDARD 20)
endif()

# TODO: Добавьте тесты и целевые объекты, если это необходимо.
