#include "model/Document.h"
#include <algorithm>

Document::Document(int id) : id_(id) {}
int Document::id() const { return id_; }
std::size_t Document::size() const { return shapes_.size(); }

void Document::add(ShapePtr shape) { shapes_.push_back(std::move(shape)); }

bool Document::remove(int shapeId) {
    auto it = std::find_if(shapes_.begin(), shapes_.end(),
                           [shapeId](const ShapePtr& s) { return s->id() == shapeId; });
    if (it == shapes_.end()) return false;
    shapes_.erase(it);
    return true;
}

void Document::forEach(const std::function<void(const Shape&)>& fn) const {
    for (const auto& s : shapes_) fn(*s);
}
