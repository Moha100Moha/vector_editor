// Здесь собраны обработчики GUI (по заданию — в одном файле с main)
#include <memory>
#include "controller/Controller.h"
#include "io/FileExporter.h"
#include "io/FileImporter.h"
#include "view/ConsoleView.h"

void onNewDocumentClicked(Controller& c)               { c.newDocument(); }
void onImportClicked(Controller& c, const std::string& p) { c.importDocument(p); }
void onExportClicked(Controller& c, const std::string& p) { c.exportDocument(p); }
void onCreateShapeClicked(Controller& c, const std::string& t) { c.createShape(t); }
void onDeleteShapeClicked(Controller& c, int id)       { c.removeShape(id); }

int main() {
    auto view = std::make_shared<ConsoleView>();
    Controller controller(view, std::make_unique<FileExporter>(), std::make_unique<FileImporter>());

    onNewDocumentClicked(controller);
    onCreateShapeClicked(controller, "circle");
    onCreateShapeClicked(controller, "square");
    onCreateShapeClicked(controller, "triangle");  // неизвестный тип
    onDeleteShapeClicked(controller, 1);
    onExportClicked(controller, "doc1.txt");
    onImportClicked(controller, "doc1.txt");
    onCreateShapeClicked(controller, "circle");
    return 0;
}
