#pragma once

#include "Parser.hpp"
#include "ProcessManager.hpp"

class Shell
{
public:
    void run();

private:
    void printPrompt();
    void processCommand(const Command& command);

    Parser parser;
    ProcessManager processManager;
};