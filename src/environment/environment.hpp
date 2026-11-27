#ifndef ENVIRONMENT_HPP
#define ENVIRONMENT_HPP

#include <string>
#include <unordered_map>

class Environment
{
private:
    std::unordered_map<std::string, double> variables;

public:
    void declareVariable(const std::string& name, double value);
    double getVariable(const std::string& name) const;
    void assignVariable(const std::string& name, double value);
};

#endif
