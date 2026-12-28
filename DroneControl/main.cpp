#include "droneStation.h"





int main(){
    //Lidar ld1;[\]
    DroneStation drone;
//    std::unique_ptr<IFeed> fd = std::make_unique<Lidar>();
    //auto lidar = std::make_unique<Lidar>();
    //std::unique_ptr<IFeed> pass = lidar;
    drone.registerFeed(std::move(std::make_unique<Lidar>()));
    drone.viewFeed();
    
}