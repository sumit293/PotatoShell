#pragma once
#include <string>

using namespace std;
class ProcessManager
{
    public:
    bool execute(const string& commandLine);

};

//In  this we are hiding the windows API details  from the rest of shell 