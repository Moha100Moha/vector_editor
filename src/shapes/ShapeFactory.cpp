#include "shapes/ShapeFactory.h"
#include "shapes/Circle.h"
#include "shapes/Square.h"

ShapePtr ShapeFactory::create(const std::string& type, int id) {
    if (type == "circle") return std::make_unique<Circle>(id);
    if (type == "square") return std::make_unique<Square>(id);
    return nullptr;
}
