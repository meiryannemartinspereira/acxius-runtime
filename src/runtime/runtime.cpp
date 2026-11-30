#include "runtime.hpp"
#include "engine/engine.hpp"
#include "../environment/environment.hpp"
#include <stdexcept>

Session& Runtime::createSession(const std::string& id)
{
    if (sessions.find(id) != sessions.end())
    {
        throw std::runtime_error("Session already exists: " + id);
    }

    sessions[id] = std::make_unique<Session>();

    return *sessions[id];
}

Session& Runtime::getSession(const std::string& id)
{
    auto session = sessions.find(id);

    if (session == sessions.end())
    {
        throw std::runtime_error("Session not found: " + id);
    }

    return *session->second;
}

Execution& Runtime::createExecution(const std::string& id)
{
    if (executions.find(id) != executions.end())
    {
        throw std::runtime_error("Execution already exists: " + id);
    }

    executions[id] = std::make_unique<Execution>();

    return *executions[id];
}

Execution& Runtime::getExecution(const std::string& id)
{
    auto execution = executions.find(id);

    if (execution == executions.end())
    {
        throw std::runtime_error("Execution not found: " + id);
    }

    return *execution->second;
}

ExecutionContext Runtime::createContext(
    const std::string& sessionId,
    const std::string& executionId
)
{
    Session& session = getSession(sessionId);
    Execution& execution = getExecution(executionId);

    return ExecutionContext(session, execution);
}

double Runtime::execute(
    const std::string& sessionId,
    const std::string& executionId,
    const std::string& source
)
{
    ExecutionContext context = createContext(sessionId, executionId);

    Execution& execution = context.getExecution();

    execution.start();

    try
    {
        Engine engine;

        double result = engine.execute(
            source,
            context.getEnvironment()
        );

        execution.complete();

        return result;
    }
    catch (...)
    {
        execution.fail();
        throw;
    }
}
