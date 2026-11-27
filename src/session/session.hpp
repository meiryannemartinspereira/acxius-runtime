#ifndef SESSION_HPP
#define SESSION_HPP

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
    
    private:
        SessionState state;
};

#endif