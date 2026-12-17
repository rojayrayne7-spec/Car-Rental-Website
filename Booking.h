#pragma once

class Booking
{
private:
    int BookingID;
    int rentalDays;
    double totalCost;
public:
    Booking(int id, int days, double cost);
    void displayDetails();
   int getBookingID();
    double calculatePrice(double unitPrice);
double calculatePrice(double unitPrice, double discount);
friend class Payment;
bool operator==(const Booking& other) const;
 

};
extern double (*operation)(double, double);
