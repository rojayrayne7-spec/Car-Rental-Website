#include <iostream>

#include "Van.h"
Van::Van(std::string vehicleMake, double dailyPrice, bool available, double capacity)
:Vehicle(vehicleMake, dailyPrice, available)
{ cargoCapacity = capacity;
}
void Van::displayDetails()
{
    Vehicle::displayDetails();
    std::cout << "Cargo Capacity: " << cargoCapacity << " kg" << std::endl;
}