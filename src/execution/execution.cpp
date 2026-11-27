#include "execution.hpp"
#include <stdexcept>

Execution::Execution()
    : state(ExecutionState::Created)
{

}

ExecutionState Execution::getState() const
{
    return state;
}

void Execution::start()
{
    if(state != ExecutionState::Created)
    {
        throw std::runtime_error("Execution cannot be started");
    }

    state = ExecutionState::Running;
}

void Execution::complete()
{
    if (state != ExecutionState::Running)
    {
        throw std::runtime_error("Execution cannot be completed");
    }

    state = ExecutionState::Completed;
}

void Execution::fail()
{
    if (state != ExecutionState::Running)
    {
        throw std::runtime_error("Execution cannot fail");
    }

    state = ExecutionState::Failed;
}