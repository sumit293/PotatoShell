#include "Shell.hpp"

#include <iostream>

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

        Command command =
            parser.parse(input);

        processCommand(command);

        if (command.name == "exit")
        {
            break;
        }
    }
}

void Shell::processCommand(
    const Command& command)
{
    executor.execute(command);
}