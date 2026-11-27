#include "Executor.hpp"
#include "RedirectionManager.hpp"
#include "Command.hpp"
#include <iostream>

void Executor::execute(const Command& command)
{
    if (command.name.empty())
    {
        return;
    }

    if (command.name == "exit")
    {
        return;
    }

    bool isBuiltin =
        builtinManager.execute(command);

    if (isBuiltin)
    {
        return;
    }

    std::string commandLine =
        command.name;

    for (const auto& argument : command.arguments)
    {
        commandLine += " ";
        commandLine += argument;
    }

    processManager.execute(commandLine);
}