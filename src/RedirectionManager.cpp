#include "RedirectionManager.hpp"

#include <iostream>

HANDLE RedirectionManager::openOutputFile(
    const std::string& filename,
    bool append
)
{
    SECURITY_ATTRIBUTES security{};

    security.nLength = sizeof(security);
    security.lpSecurityDescriptor = nullptr;
    security.bInheritHandle = TRUE;

    HANDLE fileHandle = CreateFileA(
        filename.c_str(),
        append ? FILE_APPEND_DATA : GENERIC_WRITE,
        FILE_SHARE_READ,
        &security,
        append ? OPEN_ALWAYS : CREATE_ALWAYS,
        FILE_ATTRIBUTE_NORMAL,
        nullptr
    );

    if(fileHandle == INVALID_HANDLE_VALUE)
    {
        std::cerr << "Failed to open output file\n";
    }

    return fileHandle;
}