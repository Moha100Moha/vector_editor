#include "controller/Controller.h"
#include <algorithm>
#include "shapes/ShapeFactory.h"

Controller::Controller(std::shared_ptr<IView> view,
                       std::unique_ptr<IExporter> exporter,
                       std::unique_ptr<IImporter> importer)
    : view_(std::move(view)), exporter_(std::move(exporter)), importer_(std::move(importer)) {}

bool Controller::hasDocument() {
    if (!doc_) view_->showMessage("ошибка: нет открытого документа");
    return doc_ != nullptr;
}

void Controller::newDocument() {
    doc_ = std::make_unique<Document>(nextDocId_++);
    nextShapeId_ = 1;
    view_->showMessage("создан документ №" + std::to_string(doc_->id()));
}

void Controller::importDocument(const std::string& path) {
    auto loaded = importer_->importFrom(path, nextDocId_);
    if (!loaded) {
        view_->showMessage("ошибка импорта: " + path);
        return;
    }
    doc_ = std::move(loaded);
    ++nextDocId_;
    nextShapeId_ = 1;
    doc_->forEach([this](const Shape& s) { nextShapeId_ = std::max(nextShapeId_, s.id() + 1); });
    view_->showMessage("импортирован документ №" + std::to_string(doc_->id()) + " из " + path);
}

void Controller::exportDocument(const std::string& path) {
    if (!hasDocument()) return;
    if (exporter_->exportTo(*doc_, path))
        view_->showMessage("документ №" + std::to_string(doc_->id()) + " экспортирован в " + path);
    else
        view_->showMessage("ошибка экспорта: " + path);
}

void Controller::createShape(const std::string& type) {
    if (!hasDocument()) return;
    auto shape = ShapeFactory::create(type, nextShapeId_);
    if (!shape) {
        view_->showMessage("ошибка: неизвестный примитив \"" + type + "\"");
        return;
    }
    ++nextShapeId_;
    const std::string name = shape->name();
    doc_->add(std::move(shape));
    view_->showMessage("в документ №" + std::to_string(doc_->id()) + " добавлен примитив \"" + name + "\"");
}

void Controller::removeShape(int shapeId) {
    if (!hasDocument()) return;
    if (doc_->remove(shapeId))
        view_->showMessage("из документа №" + std::to_string(doc_->id()) + " удалён примитив №" + std::to_string(shapeId));
    else
        view_->showMessage("ошибка: примитив №" + std::to_string(shapeId) + " не найден");
    view_->showDocument(*doc_);
}
