#pragma once

#include "Vehicle.h"

class Car : public Vehicle
{ private:
    int numberOfDoors;
    public:
    void displayDetails() override;
    Car(std::string vehicleMake, double dailyPrice, bool available, int doors);
        
};