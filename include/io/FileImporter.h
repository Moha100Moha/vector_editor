#pragma once
#include "io/IImporter.h"

class FileImporter : public IImporter {
public:
    std::unique_ptr<Document> importFrom(const std::string& path, int docId) override;
};
