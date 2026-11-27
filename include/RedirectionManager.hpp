#pragma once

#include <windows.h>
#include <string>

class RedirectionManager
{
public:
    HANDLE openOutputFile(
        const std::string& filename,
        bool append
    );
};