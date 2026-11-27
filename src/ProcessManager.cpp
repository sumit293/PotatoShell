#include <windows.h>

#include "ProcessManager.hpp"

#include <iostream>

bool  ProcessManager::execute(const std::string& commandLine)
{
    STARTUPINFOA startupInfo{};
    PROCESS_INFORMATION processInfo{};

    startupInfo.cb =  sizeof(startupInfo);

    char commandBuffer[1024];

    strcpy_s(commandBuffer, commandLine.c_str());

    BOOL result =  CreateProcessA(
        nullptr,
        commandBuffer,
        nullptr,
        nullptr,
        FALSE,
        0,
        nullptr,
        nullptr,
        &startupInfo,
        &processInfo
    );
    if(!result){
        std::cerr<< "Failed to create process. Error code: " << GetLastError() << std::endl;
        return false;
    }
    std::cout << "Process created successfully. Process ID: " << processInfo.dwProcessId << std::endl;
    WaitForSingleObject(processInfo.hProcess, INFINITE);
    CloseHandle(processInfo.hProcess);
    CloseHandle(processInfo.hThread);
    return true;
}