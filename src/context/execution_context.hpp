#ifndef EXECUTION_CONTEXT_HPP
#define EXECUTION_CONTEXT_HPP

class Session;
class Execution;
class Environment;

class ExecutionContext
{
private:
    Session& session;
    Execution& execution;

public:
    ExecutionContext(Session& session, Execution& execution);

    Session& getSession();
    Execution& getExecution();
    Environment& getEnvironment();
};

#endif
