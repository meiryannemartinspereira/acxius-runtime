#ifndef RUNTIME_HPP
#define RUNTIME_HPP

#include <memory>
#include <string>
#include <unordered_map>

#include "../session/session.hpp"
#include "../execution/execution.hpp"
#include "../context/execution_context.hpp"

class Runtime
{
private:
    std::unordered_map<std::string, std::unique_ptr<Session>> sessions;
    std::unordered_map<std::string, std::unique_ptr<Execution>> executions;

public:
    Session& createSession(const std::string& id);
    Session& getSession(const std::string& id);

    Execution& createExecution(const std::string& id);
    Execution& getExecution(const std::string& id);

    ExecutionContext createContext(
        const std::string& sessionId,
        const std::string& executionId
    );

    double execute(
        const std::string& sessionId,
        const std::string& executionId,
        const std::string& source
    );
};

#endif
