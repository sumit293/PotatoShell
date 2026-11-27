#include "BuiltinManager.hpp"

#include <iostream>
#include <filesystem>

bool BuiltinManager::execute(const Command& command)
{
    if (command.name == "echo")
    {
        for (const auto& argument : command.arguments)
        {
            std::cout << argument << " ";
        }

        std::cout << '\n';

        return true;
    }

    if (command.name == "pwd")
    {
        std::cout
            << std::filesystem::current_path()
            << '\n';

        return true;
    }

    if (command.name == "help")
    {
        std::cout << "\nBuilt-in commands:\n";
        std::cout << "  echo <text>   Print text\n";
        std::cout << "  pwd           Show current directory\n";
        std::cout << "  help          Show this help\n";
        std::cout << "  exit          Exit shell\n\n";

        return true;
    }

    if (command.name == "exit")
    {
        return true;
    }

    return false;
}