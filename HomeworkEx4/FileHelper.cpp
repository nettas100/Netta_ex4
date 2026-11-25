#include "FileHelper.h"
#include <fstream>
#include <sstream>
#include <stdexcept>

std::string FileHelper::readFileToString(const std::string& fileName) {
    std::ifstream file(fileName);
    if (!file.is_open()) {
        return "";
    }
    std::stringstream buffer;
    buffer << file.rdbuf();
    return buffer.str();
}

void FileHelper::writeWordsToFile(const std::string& fileName, const std::string& text) {
    std::ofstream file(fileName);
    if (file.is_open()) {
        file << text;
        file.close();
    }
}

void FileHelper::saveTextInFile(const std::string& fileName, const std::string& text) {
    std::ofstream file(fileName, std::ios::app);
    if (file.is_open()) {
        file << text << std::endl;
        file.close();
    }
}