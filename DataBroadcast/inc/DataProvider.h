#include "ICommBus.h"
#include <vector>
#include "UART.h"
#include "SPI.h"
#include "ETH.h"

class DataProvider
{   
    std::vector<ICommBus*> subs;
    public:
    
    void reg(ICommBus* bus);
    void broadcast(int data);

    DataProvider() = default;
    DataProvider(const DataProvider&) = delete;
    DataProvider(DataProvider&&) = delete;
    
};