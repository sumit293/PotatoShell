#pragma once

#include <string>

class ProcessManager
{
public:
    bool execute(
        const std::string& commandLine,
        const std::string& outputFile = "",
        bool appendOutput = false
    );
};