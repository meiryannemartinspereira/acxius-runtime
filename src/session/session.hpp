#ifndef SESSION_HPP
#define SESSION_HPP

#include "../environment/environment.hpp"

enum class SessionState
{
    Active,
    Closed
};

class Session 
{
    public:
        Session();

        SessionState getState() const;

        Environment& getEnvironment();
        const Environment& getEnvironment() const;
    
    private:
        SessionState state;
        Environment environment;
};

#endif