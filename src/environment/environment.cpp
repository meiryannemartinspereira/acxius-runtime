
#include "environment.hpp"
#include <stdexcept>

void Environment::declareVariable(const std::string& name, double value)
{
    if (variables.find(name) != variables.end())
    {
        throw std::runtime_error("Variable already declared: " + name);
    }

    variables[name] = value;
}

double Environment::getVariable(const std::string& name) const
{
    auto variable = variables.find(name);

    if (variable == variables.end())
    {
        throw std::runtime_error("Variable not found: " + name);
    }

    return variable->second;
}

void Environment::assignVariable(const std::string& name, double value)
{
    auto variable = variables.find(name);

    if (variable == variables.end())
    {
        throw std::runtime_error("Variable not found: " + name);
    }

    variable->second = value;
}
