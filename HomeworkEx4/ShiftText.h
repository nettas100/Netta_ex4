#pragma once
#include "PlainText.h"

class ShiftText : public PlainText {
private:
    int shift; 

public:
    ShiftText(const std::string& text, int shift = 1);
    virtual ~ShiftText();

    std::string encrypt() override;
    std::string decrypt() override;

    int getShift() const;
};
