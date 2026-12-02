#pragma once
#include <memory>
#include <string>
#include "model/Document.h"

class IImporter {
public:
    virtual ~IImporter() = default;
    // Возвращает nullptr при ошибке
    virtual std::unique_ptr<Document> importFrom(const std::string& path, int docId) = 0;
};
