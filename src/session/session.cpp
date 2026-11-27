#include "session.hpp"

Session::Session()
    : state(SessionState::Active)
{}

SessionState Session::getState() const
{
    return state;
}

Environment& Session::getEnvironment()
{
    return environment;
}

const Environment& Session::getEnvironment() const
{
    return environment;
}

