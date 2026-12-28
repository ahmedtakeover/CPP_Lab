#pragma once
#include "IFeed.h"


class Camera: IFeed{
    public:
    void activate() override{
        std::cout << "Caamera Activated"<< std::endl;
    }
    void deactivate() override{
        std::cout << "Camera Dectivated"<< std::endl;
    }
    void playFeed(){
        std::cout << "Playing Feed"<< std::endl;
    }
};