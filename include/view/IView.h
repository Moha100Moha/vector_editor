#pragma once
#include <string>
#include "model/Document.h"

// View: абстракция отображения (Dependency Inversion)
class IView {
public:
    virtual ~IView() = default;
    virtual void showMessage(const std::string& text) = 0;
    virtual void showDocument(const Document& doc) = 0;
};
