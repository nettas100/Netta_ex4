#include "PlainText.h"

int PlainText::numOfTexts = 0;

PlainText::PlainText(const std::string& text) : text(text), isEncryptedFlag(false) {
    numOfTexts++;
}

PlainText::~PlainText() {
}

std::string PlainText::encrypt() {
    return text;
}

std::string PlainText::decrypt() {
    return text;
}

bool PlainText::isEncrypted() const {
    return isEncryptedFlag;
}

std::string PlainText::getText() const {
    return text;
}