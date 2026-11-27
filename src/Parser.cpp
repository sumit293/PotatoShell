#include"parser.hpp"
#include <sstream>
#include <iostream>

std::vector<std::string> Parser::tokennize(const std::string& input)
{
    std::vector<std::string> tokens;
    std::istringstream ss(input);

    std::string token;
    while(ss >> token){
        tokens.push_back(token);
        
    }
    return tokens;
}
Command Parser::parse(const std::string& input)
{
    Command command;

    std::vector<std::string> tokens = tokennize(input);

    if(tokens.empty())
    {
        return command;
    }

    command.name = tokens[0];

    for(size_t i = 1; i < tokens.size(); i++)
    {
        if(tokens[i] == ">" || tokens[i] == ">>")
        {
            if(i + 1 >= tokens.size())
            {
                std::cerr << "Missing output filename\n";
                return Command{};
            }

            command.appendOutput = (tokens[i] == ">>");

            command.outputFile = tokens[i + 1];

            i++;
        }
        else
        {
            command.arguments.push_back(tokens[i]);
        }
    }

    return command;
}