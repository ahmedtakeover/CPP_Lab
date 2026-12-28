#pragma once
#include "IFeed.h"


class Mic: IFeed{
    public:
    void activate() override{
        std::cout << "Mic Activated"<< std::endl;
    }
    void deactivate() override{
        std::cout << "Mic Dectivated"<< std::endl;
    }
    void playSound(){
        std::cout << "Playing Sound"<< std::endl;
    }
};