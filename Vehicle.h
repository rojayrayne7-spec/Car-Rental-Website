#pragma once
#include <string>

class Vehicle {
private: // Vauxhall, Ford, Toyota
    std::string make;
    double price;// 100 per day
    bool isAvailable;// Available for rent or not
    static int vehicleCount;
    public: Vehicle(std::string vehicleMake, double dailyPrice, bool available);
     virtual void displayDetails();
     static int getVehicleCount();
  double getPrice() const;

};