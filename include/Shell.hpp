#pragma once 
#include "Parser.hpp"

class Shell
{
public:
void run();
private:
    void  printPrompt();
    void processCommand(const Command& command);

    Parser parser;
};