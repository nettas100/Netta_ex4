#pragma once
#include <string>

class PlainText {
protected:
    std::string text;
    bool isEncryptedFlag;

public:
    static int numOfTexts;

    // בנאי ומפרק
    PlainText(const std::string& text);
    virtual ~PlainText();

    virtual std::string encrypt();
    virtual std::string decrypt();

    bool isEncrypted() const;
    std::string getText() const;
};

#include "PlainText.h"

// אתחול המשתנה הסטטי לספירת המופעים
int PlainText::numOfTexts = 0;

PlainText::PlainText(const std::string& text) : text(text), isEncryptedFlag(false) {

    numOfTexts++;
}

PlainText::~PlainText() 
{
}

std::string PlainText::encrypt() 
{
    return text;
}

std::string PlainText::decrypt() 
{
    return text;
}

bool PlainText::isEncrypted() const 
{
    return isEncryptedFlag;
}

std::string PlainText::getText() const 
{
    return text;
}
