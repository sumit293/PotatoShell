#include <iostream>
#include <string>
#include <windows.h>

int main() {

    std::string command;

    while (true) {

        std::cout << "mysh> ";
        std::getline(std::cin, command);

        if (command == "exit") {
            break;
        }

        STARTUPINFOA si{};
        PROCESS_INFORMATION pi{};

        si.cb = sizeof(si);

        char cmd[1024];
        strcpy_s(cmd, command.c_str());

        BOOL success = CreateProcessA(
            nullptr,        // Application name
            cmd,            // Command line
            nullptr,        // Process security
            nullptr,        // Thread security
            FALSE,          // Inherit handles
            0,              // Creation flags
            nullptr,        // Environment
            nullptr,        // Current directory
            &si,
            &pi
        );

        if (!success) {
            std::cerr << "Command not found\n";
            continue;
        }

        WaitForSingleObject(
            pi.hProcess,
            INFINITE
        );

        CloseHandle(pi.hProcess);
        CloseHandle(pi.hThread);
    }

    return 0;
}