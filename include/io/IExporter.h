#pragma once
#include <string>
#include "model/Document.h"

class IExporter {
public:
    virtual ~IExporter() = default;
    virtual bool exportTo(const Document& doc, const std::string& path) = 0;
};
