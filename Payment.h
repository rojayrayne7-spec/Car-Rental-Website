#pragma once
#include "Booking.h"
class Payment

{

private:
    int paymentID;
    double amount;
    bool isPaid;

    public:
    Payment(int id, double cost, bool completed);
    void displayDetails();
    bool checkPayment(const Booking & booking);

};
    

