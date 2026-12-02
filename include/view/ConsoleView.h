#pragma once
#include "view/IView.h"

class ConsoleView : public IView {
public:
    void showMessage(const std::string& text) override;
    void showDocument(const Document& doc) override;
};
