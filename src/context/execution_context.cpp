#include "execution_context.hpp"
#include "../session/session.hpp"
#include "../execution/execution.hpp"

ExecutionContext::ExecutionContext(Session& session, Execution& execution)
    : session(session), execution(execution)
{}

Session& ExecutionContext::getSession()
{
    return session;
}

Execution& ExecutionContext::getExecution()
{
    return execution;
}

Environment& ExecutionContext::getEnvironment()
{
    return session.getEnvironment();
}
