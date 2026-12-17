#include <iostream>

#include "Car.h"

Car::Car(std::string vehicleMake, double dailyPrice, bool available, int doors)
:Vehicle(vehicleMake, dailyPrice, available)
{ numberOfDoors = doors;
}
void Car::displayDetails()

{
    Vehicle::displayDetails();
    std::cout << "Number of Doors: " << numberOfDoors << std::endl;
}