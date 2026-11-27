#pragma once

#include "Command.hpp"

class BuiltinManager
{
public:
    bool execute(const Command& command);
};