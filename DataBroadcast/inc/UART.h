#include "ICommBus.h"
#include <iostream>
class UART : public ICommBus
{
    public:
    void send(int data) override 
    {
        std::cout <<  "UART data is "<< data<<std::endl;
    }

    UART() = default;
    UART(const UART&) = delete;
    UART(UART&&) = delete;
    
    ~UART() = default;
};