#include <windows.h>
#include <iostream>
#include "Shell.hpp"

int main()
{
    SetConsoleTitleA("POTATO SHELL | C++ Systems Project");

    HANDLE console = GetStdHandle(STD_OUTPUT_HANDLE);

    SetConsoleTextAttribute(
        console,
        FOREGROUND_GREEN |
        FOREGROUND_BLUE |
        FOREGROUND_INTENSITY
    );

    std::cout << R"(
  ____   ___ _____  _  _____ ___
 |  _ \ / _ \_   _|/ \|_   _/ _ \
 | |_) | | | || | / _ \ | || | | |
 |  __/| |_| || |/ ___ \| || |_| |
 |_|    \___/ |_/_/   \_\_| \___/

        S H E L L   v0.4
)";

    std::cout << "\n  Powered by C++17 & Win32 API\n";
    std::cout << "  Type 'help' to get started.\n\n";

    Shell shell;
    shell.run();

    return 0;
}