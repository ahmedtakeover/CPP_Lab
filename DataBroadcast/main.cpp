#include "DataProvider.h"

int main(){

    UART art;
    SPI I;
    ETH eth;
    DataProvider dd;
    dd.reg(&art);
    dd.reg(&eth);
    dd.reg(&I);
    dd.broadcast(626);
    return 0;

}