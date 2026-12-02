#include "io/FileExporter.h"
#include <fstream>

bool FileExporter::exportTo(const Document& doc, const std::string& path) {
    std::ofstream out(path);
    if (!out) return false;
    doc.forEach([&out](const Shape& s) { out << s.type() << ' ' << s.id() << '\n'; });
    return true;
}
