#pragma once
#include "IFeed.h"

class Lidar: public IFeed{
    public:
    void activate() override{
        std::cout << "Lidar Activated"<< std::endl;
    }
    void deactivate() override{
        std::cout << "Lidar Dectivated"<< std::endl;
    }
    void scanEnv(){
        std::cout << "Scanning Environment"<< std::endl;
    }
};