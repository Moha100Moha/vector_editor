#pragma once
#include <cstddef>
#include <functional>
#include <vector>
#include "shapes/Shape.h"

// Model: документ владеет примитивами (unique_ptr)
class Document {
public:
    explicit Document(int id);

    int id() const;
    std::size_t size() const;
    void add(ShapePtr shape);
    bool remove(int shapeId);
    void forEach(const std::function<void(const Shape&)>& fn) const;

private:
    int id_;
    std::vector<ShapePtr> shapes_;
};
