#pragma once
#include "io/IExporter.h"

class FileExporter : public IExporter {      //This is inheritance.
public:
    bool exportTo(const Document& doc, const std::string& path) override;
};
