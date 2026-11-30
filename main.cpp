#include "src/runtime/runtime.hpp"
#include "src/execution/execution.hpp"
#include <iostream>

int main()
{
    Runtime runtime;

    runtime.createSession("session-1");

    runtime.createExecution("execution-1");

    double firstResult = runtime.execute(
        "session-1",
        "execution-1",
        "let saldo = 100;"
    );

    runtime.createExecution("execution-2");

    double secondResult = runtime.execute(
        "session-1",
        "execution-2",
        "let total = saldo + 50;"
    );

    std::cout << "First execution: " << firstResult << '\n';
    std::cout << "Second execution: " << secondResult << '\n';

    return 0;
}
