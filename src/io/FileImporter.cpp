#include "io/FileImporter.h"
#include <fstream>
#include "shapes/ShapeFactory.h"

std::unique_ptr<Document> FileImporter::importFrom(const std::string& path, int docId) {
    std::ifstream in(path);
    if (!in) return nullptr;
    auto doc = std::make_unique<Document>(docId);
    std::string type;
    int id = 0;
    while (in >> type >> id) {
        if (auto shape = ShapeFactory::create(type, id)) doc->add(std::move(shape));
    }
    return doc;
}
