#include "Customer.h"

#include <iostream>

Customer::Customer(int id, std::string customerName, std::string customerEmail)
{
    customerID = id;
    name = customerName;
    email = customerEmail;
    loyaltyPoints = new int(0);
}

void Customer::displayDetails()
{
    std::cout << "Customer ID: " << customerID << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Email: " << email << std::endl;
}
Customer::~Customer()
{
delete loyaltyPoints;
}