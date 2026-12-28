#include "DataProvider.h"


void DataProvider::reg(ICommBus* bus){
    subs.emplace_back(bus);
}

void DataProvider::broadcast(int data){
    for (ICommBus* sub : subs)
    {
        sub->send(data);
    }
    
}
