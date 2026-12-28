#include "ICommBus.h"
#include <iostream>
class SPI : public ICommBus
{
    public:
    void send(int data) override 
    {
        std::cout <<  "SPI data is "<< data<<std::endl;
    }

    SPI() = default;
    SPI(const SPI&) = delete;
    SPI(SPI&&) = delete;
    
    ~SPI() = default;
};