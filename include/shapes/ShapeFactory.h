#pragma once
#include <string>
#include "shapes/Shape.h"

// Создаёт примитив по имени типа. Возвращает nullptr, если тип неизвестен.
class ShapeFactory {
public:
    static ShapePtr create(const std::string& type, int id);
};
