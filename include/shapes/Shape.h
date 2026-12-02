#pragma once
#include <memory>
#include <string>

// Абстрактный графический примитив (база для полиморфизма)
class Shape {
public:
    explicit Shape(int id) : id_(id) {}
    virtual ~Shape() = default;

    int id() const { return id_; }
    virtual std::string type() const = 0;  // "circle", "square"...
    virtual void draw() const = 0;         // "рисование" = вывод в консоль
    std::string name() const { return type() + " №" + std::to_string(id_); }

private:
    int id_;
};

using ShapePtr = std::unique_ptr<Shape>;
