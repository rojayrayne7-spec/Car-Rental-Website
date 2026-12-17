#pragma once

#include <string>

class Customer {
private:
    int customerID;
    std::string name;
    std::string email;
    int* loyaltyPoints;

public:

void displayDetails();

Customer(int id, std::string customerName, std::string customerEmail);
~Customer();
Customer(const Customer&) = delete;
Customer& operator=(const Customer&) = delete;
};
