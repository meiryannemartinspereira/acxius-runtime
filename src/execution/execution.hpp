
#ifndef EXECUTION_HPP
#define EXECUTION_HPP

enum class ExecutionState
{
    Created,
    Running,
    Completed,
    Failed
};

class Execution
{
    private:
        ExecutionState state;
    public:
        Execution();
        ExecutionState getState() const;

        void start();
        void complete();
        void fail();
};

#endif
