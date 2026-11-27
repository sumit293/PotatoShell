#include "Shell.hpp"

#include <iostream>
#include <string>

void Shell::printPrompt()
{
    std::cout << "POTATO_SHELL > ";
}

void Shell::run()
{
    std::string input;

    while (true)
    {
        printPrompt();

        std::getline(std::cin, input);

        Command command = parser.parse(input);

        processCommand(command);

        if (command.name == "exit")
        {
            break;
        }
    }
}

void Shell::processCommand(const Command& command)
{
    if (command.name.empty())
    {
        return;
    }

    if (command.name == "exit")
    {
        return;
    }

    std::string commandLine = command.name;

    for (const auto& argument : command.arguments)
    {
        commandLine += " ";
        commandLine += argument;
    }

    processManager.execute(commandLine);
}