#pragma once

#include "Command.hpp"
#include "BuiltinManager.hpp"
#include "ProcessManager.hpp"

class Executor
{
public:
    void execute(const Command& command);

private:
    BuiltinManager builtinManager;
    ProcessManager processManager;
};