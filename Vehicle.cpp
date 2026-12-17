   #include "Vehicle.h"
   #include <iostream>

int Vehicle::vehicleCount = 0;
Vehicle::Vehicle(std::string vehicleMake, double dailyPrice, bool available)
{
    make = vehicleMake;
    price = dailyPrice;
    isAvailable = available;
    vehicleCount++;
}

 void Vehicle::displayDetails()

{
 std::cout << "Vehicle Make: " << make << std::endl;
 std::cout << "Daily Price: £" << price << std::endl;
 std::cout << "Available: " << (isAvailable ? "Yes" : "No") << std::endl;
}   




 int Vehicle::getVehicleCount()
{
    return vehicleCount;
}

double Vehicle::getPrice() const
{
    return price;
}