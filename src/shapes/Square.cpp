#include "shapes/Square.h"
#include <iostream>

std::string Square::type() const { return "square"; }
void Square::draw() const { std::cout << "  рисую " << name() << '\n'; }
