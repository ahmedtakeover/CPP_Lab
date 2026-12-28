#include "ICommBus.h"
#include <iostream>
class ETH : public ICommBus
{
    public:
    void send(int data) override 
    {
        std::cout <<  "ETH data is "<< data<<std::endl;
    }

    ETH() = default;
    ETH(const ETH&) = delete;
    ETH(ETH&&) = delete;
    
    ~ETH() = default;
};