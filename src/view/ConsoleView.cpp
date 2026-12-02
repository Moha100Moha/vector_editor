#include "view/ConsoleView.h"
#include <iostream>

void ConsoleView::showMessage(const std::string& text) {
    std::cout << text << '\n';
}

void ConsoleView::showDocument(const Document& doc) {
    std::cout << "Документ №" << doc.id() << ", примитивов: " << doc.size() << '\n';
    doc.forEach([](const Shape& s) { s.draw(); });
}
