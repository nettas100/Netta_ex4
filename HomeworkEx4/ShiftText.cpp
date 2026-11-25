#include "ShiftText.h"

ShiftText::ShiftText(const std::string& text, int shift) : PlainText(text), shift(shift) {
}

ShiftText::~ShiftText() {
}

std::string ShiftText::encrypt() {
    std::string encrypted = text;
    for (size_t i = 0; i < encrypted.length(); ++i) 
    {
        encrypted[i] = encrypted[i] + shift;
    }
    isEncryptedFlag = true;
    return encrypted;
}

std::string ShiftText::decrypt() {
    std::string decrypted = text;
    for (size_t i = 0; i < decrypted.length(); ++i)
    {
        decrypted[i] = decrypted[i] - shift;
    }
    isEncryptedFlag = false;
    return decrypted;
}

int ShiftText::getShift() const
{
    return shift;
}