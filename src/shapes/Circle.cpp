#include "shapes/Circle.h"
#include <iostream>

std::string Circle::type() const { return "circle"; }
void Circle::draw() const { std::cout << "  рисую " << name() << '\n'; }
