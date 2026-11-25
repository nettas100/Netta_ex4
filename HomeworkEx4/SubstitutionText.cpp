#include "SubstitutionText.h"
#include <fstream>
#include <sstream>

SubstitutionText::SubstitutionText(const std::string& text, const std::string& dictionaryFileName)
    : PlainText(text), dictionaryFileName(dictionaryFileName) {
}

SubstitutionText::~SubstitutionText() {
}

std::string SubstitutionText::encrypt(const std::string& text, const std::string& dictionaryFileName) {
    std::ifstream file(dictionaryFileName);
    if (!file.is_open()) {
        return text;
    }

    char mapping[256];
    for (int i = 0; i < 256; ++i) {
        mapping[i] = (char)i;
    }

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        char original, substituted;
        if (ss >> original >> substituted) {
            mapping[(unsigned char)original] = substituted;
        }
    }
    file.close();

    std::string encrypted = text;
    for (size_t i = 0; i < encrypted.length(); ++i) {
        encrypted[i] = mapping[(unsigned char)encrypted[i]];
    }
    return encrypted;
}

std::string SubstitutionText::decrypt(const std::string& text, const std::string& dictionaryFileName) {
    std::ifstream file(dictionaryFileName);
    if (!file.is_open()) {
        return text;
    }

    char mapping[256];
    for (int i = 0; i < 256; ++i) {
        mapping[i] = (char)i;
    }

    std::string line;
    while (std::getline(file, line)) {
        std::stringstream ss(line);
        char original, substituted;
        if (ss >> original >> substituted) {
            mapping[(unsigned char)substituted] = original;
        }
    }
    file.close();

    std::string decrypted = text;
    for (size_t i = 0; i < decrypted.length(); ++i) {
        decrypted[i] = mapping[(unsigned char)decrypted[i]];
    }
    return decrypted;
}

std::string SubstitutionText::encrypt() {
    text = encrypt(text, dictionaryFileName);
    isEncryptedFlag = true;
    return text;
}

std::string SubstitutionText::decrypt() {
    text = decrypt(text, dictionaryFileName);
    isEncryptedFlag = false;
    return text;
}