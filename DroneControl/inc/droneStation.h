#pragma once
#include "IFeed.h"
#include "camera.h"
#include "mic.h"
#include "lidar.h"
#include <memory>



class DroneStation{
    private:
        std::unique_ptr<IFeed> ptr;
    public:
        void registerFeed(std::unique_ptr<IFeed> regPtr);
        void viewFeed();
        void activateFeed();
        void deactivateFeed();
    
};