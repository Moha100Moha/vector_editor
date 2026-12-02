#pragma once
#include <memory>  //Нужен для std::shared_ptr и std::unique_ptr
#include <string>
#include "io/IExporter.h"
#include "io/IImporter.h"
#include "model/Document.h"
#include "view/IView.h"

// Controller: связывает Model и View, принимает команды от GUI
// это C в MVC. Это «диспетчер»
class Controller {
public:                                     //Всё ниже — открытый интерфейс
    Controller(std::shared_ptr<IView> view,
               std::unique_ptr<IExporter> exporter,
               std::unique_ptr<IImporter> importer);

    void newDocument();
    void importDocument(const std::string& path);
    void exportDocument(const std::string& path);
    void createShape(const std::string& type);
    void removeShape(int shapeId);

private:                                   //значит, что извне это вызвать нельзя
    bool hasDocument();  // выводит сообщение, если документа нет  Она нужна, чтобы не повторять эту проверку в каждом методе (принцип DRY).

    std::shared_ptr<IView> view_;  //Нижнее подчёркивание _ показывает, что это поле
    std::unique_ptr<IExporter> exporter_;
    std::unique_ptr<IImporter> importer_;
    std::unique_ptr<Document> doc_;
    int nextDocId_ = 1;
    int nextShapeId_ = 1;
};


/*
Принцип
MVC
D (Dependency Inversion)  -- ависит от IView, IExporter, IImporter, а не от ConsoleView, FileExporter
*/
