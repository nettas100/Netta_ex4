#include "CaesarText.h"

CaesarText::CaesarText(const std::string& text) : ShiftText(text, 3) {
}

CaesarText::~CaesarText() {
}

std::string CaesarText::encrypt(const std::string& text) {
    std::string encrypted = text;
    for (size_t i = 0; i < encrypted.length(); ++i) {
        encrypted[i] = encrypted[i] + 3;
    }
    return encrypted;
}

std::string CaesarText::decrypt(const std::string& text) {
    std::string decrypted = text;
    for (size_t i = 0; i < decrypted.length(); ++i) {
        decrypted[i] = decrypted[i] - 3;
    }
    return decrypted;
}

std::string CaesarText::encrypt() {
    text = encrypt(text);
    isEncryptedFlag = true;
    return text;
}

std::string CaesarText::decrypt() {
    text = decrypt(text);
    isEncryptedFlag = false;
    return text;
}