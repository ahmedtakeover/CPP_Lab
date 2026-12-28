#include "droneStation.h"


void DroneStation::registerFeed(std::unique_ptr<IFeed> regPtr){

    ptr = std::move(regPtr);
}
void DroneStation::viewFeed(){
    if (Lidar* Feed = dynamic_cast<Lidar*>(ptr.get()))
    {
        Feed->scanEnv();
    }
    else if (Camera* Feed = dynamic_cast<Camera*>(ptr.get()))
    {
        Feed->playFeed(); 
    }
    else if (Mic* Feed = dynamic_cast<Mic*>(ptr.get()))
    {
        Feed->playSound(); 
    }
    
};

void DroneStation::activateFeed(){
        ptr->activate();
}

void DroneStation::deactivateFeed(){
        ptr->deactivate();
}