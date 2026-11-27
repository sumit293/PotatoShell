#pragma once
#include <string>
#include "Command.hpp"

class Parser 
{
    public:
    Command parse(const std::string& input);

    private:
    std::vector<std::string> tokennize(const std:: string& input);

};
