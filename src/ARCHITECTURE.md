# Acxius Runtime
## Architecture — Initial Decisions

**Project:** Acxius Runtime  
**Language:** C++  
**Status:** Initial architecture

---

## 1. Purpose

The Acxius Runtime is responsible for managing program execution, execution environments, and their lifecycle.

It works alongside the Acxius Engine, which is responsible for interpreting and executing the language.

## 2. Ecosystem Components

### Acxius Engine
- Lexical analysis.
- Parsing.
- AST representation.
- Interpretation and expression evaluation.
- Language execution errors.

### Acxius Runtime
- Execution lifecycle management.
- Execution environment management.
- Session management.
- State management.
- Resource lifecycle management.

### Acxius Code Runner
- AI integration.
- Code generation.
- Code validation.
- Communication with the Runtime.
- Execution result handling.

## 3. Execution Models

The Runtime must support three execution models:

### 3.1 Isolated Execution
Each program execution receives its own execution context.

The context is initialized for the execution and terminated when the execution lifecycle ends.

### 3.2 Persistent Session
Multiple executions share the same persistent environment.

Variables and other supported language state can remain available between executions while the session is active.

### 3.3 Independent Sessions
Multiple sessions can coexist, each maintaining its own execution environment.

## 4. Core Concepts

### Session
Represents a persistent execution environment.

Responsibilities:
- Maintain the session environment.
- Allow multiple executions within the same session.
- Preserve supported state between executions.
- Control the session lifecycle.

### Execution
Represents an individual program execution.

Responsibilities:
- Represent an execution request.
- Track its execution state.
- Receive the execution result or error.

### ExecutionContext
Represents the context associated with an execution environment.

Its exact implementation and relationship with Session and Execution will be defined during development.

## 5. Lifecycle and State Management

The Runtime controls lifecycle state transitions.

The Engine does not directly modify Runtime or Session states. It executes the program and communicates the result or error.

Initial lifecycle states identified:

- Created
- Initializing
- Ready
- Running
- Completed
- Failed
- Terminated

The precise distribution of these states between Session, Execution, and ExecutionContext will be defined during implementation.

## 6. Error Handling

The Engine is responsible for identifying and communicating language execution errors.

The Runtime is responsible for handling those errors and updating the corresponding execution state.

A failed execution must not automatically terminate a persistent session.

The session should remain available for subsequent executions when its environment remains consistent.

Critical internal failures that compromise the environment may require terminating the session.

## 7. Architectural Principles

- Keep Engine and Runtime responsibilities independent.
- Do not duplicate language interpretation inside the Runtime.
- Keep the Runtime independent of Node.js.
- Build incrementally, according to the Engine's capabilities.
- Avoid introducing unnecessary dependencies and abstractions.
- Preserve the possibility of future runtime and language evolution.

---

**Acxius — Initial Runtime Architecture**