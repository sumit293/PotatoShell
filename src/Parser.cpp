#include"parser.hpp"
#include <sstream>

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
    std::vector<std::string> tokens =  tokennize(input);

    if(tokens.empty()){
        return command;
    }
    command.name = tokens[0];
    for(size_t i = 1; i < tokens.size(); ++i){
        command.arguments.push_back(tokens[i]);
    }
    return command;
}