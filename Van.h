#pragma once
#include "Vehicle.h"

class Van : public Vehicle
{
private:
    double cargoCapacity;
 public: Van(std::string vehicleMake,double dailyPrice,bool available,double capacity);
       void displayDetails() override;
};