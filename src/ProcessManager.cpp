#include <windows.h>

#include "ProcessManager.hpp"
#include "RedirectionManager.hpp"

#include <iostream>
#include <vector>

bool ProcessManager::execute(
    const std::string& commandLine,
    const std::string& outputFile,
    bool appendOutput
)
{
    STARTUPINFOA startupInfo{};
    PROCESS_INFORMATION processInfo{};

    startupInfo.cb = sizeof(startupInfo);

    HANDLE fileHandle = INVALID_HANDLE_VALUE;

    RedirectionManager redirectionManager;

    bool redirect = !outputFile.empty();

    if(redirect)
    {
        fileHandle = redirectionManager.openOutputFile(
            outputFile,
            appendOutput
        );

        if(fileHandle == INVALID_HANDLE_VALUE)
        {
            std::cerr << "Failed to open output file\n";
            return false;
        }

        startupInfo.dwFlags |= STARTF_USESTDHANDLES;

        startupInfo.hStdOutput = fileHandle;

        startupInfo.hStdInput =
            GetStdHandle(STD_INPUT_HANDLE);

        startupInfo.hStdError =
            GetStdHandle(STD_ERROR_HANDLE);
    }

    std::vector<char> commandBuffer(
        commandLine.begin(),
        commandLine.end()
    );

    commandBuffer.push_back('\0');

    BOOL result = CreateProcessA(
        nullptr,
        commandBuffer.data(),
        nullptr,
        nullptr,
        redirect ? TRUE : FALSE,
        0,
        nullptr,
        nullptr,
        &startupInfo,
        &processInfo
    );

    if(fileHandle != INVALID_HANDLE_VALUE)
    {
        CloseHandle(fileHandle);
    }

    if(!result)
    {
        std::cerr << "Failed to start process\n";
        return false;
    }

    WaitForSingleObject(
        processInfo.hProcess,
        INFINITE
    );

    CloseHandle(processInfo.hProcess);
    CloseHandle(processInfo.hThread);

    return true;
}