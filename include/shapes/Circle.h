#pragma once
#include "shapes/Shape.h"

class Circle : public Shape {
public:
    using Shape::Shape;
    std::string type() const override;
    void draw() const override;
};
