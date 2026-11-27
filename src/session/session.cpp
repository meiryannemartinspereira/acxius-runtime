#include "session.hpp"

Session::Session()
    : state(SessionState::Active)
{}

SessionState Session::getState() const
{
    return state;
}

