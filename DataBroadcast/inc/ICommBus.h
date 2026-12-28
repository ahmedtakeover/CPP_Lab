#pragma once



class ICommBus{
    public:
    virtual void send(int data) = 0;

    virtual ~ICommBus() = default;
};