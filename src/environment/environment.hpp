
#ifndef ENVIRONMENT_HPP
#define ENVIRONMENT_HPP

#include "engine/execution_environment.hpp"
#include <string>
#include <unordered_map>

class Environment : public ExecutionEnvironment
{
private:
    std::unordered_map<std::string, double> variables;

public:
    void declareVariable(const std::string& name, double value) override;
    double getVariable(const std::string& name) const override;
    void assignVariable(const std::string& name, double value) override;
};

#endif
