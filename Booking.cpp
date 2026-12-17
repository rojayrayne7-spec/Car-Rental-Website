#include <iostream>
#include "Booking.h"
#include "BookingException.h"


Booking::Booking(int id, int days, double cost)
{
    if (days <= 0)
{
    throw BookingException();
}
    BookingID = id;
    rentalDays = days;
    totalCost = cost;
}
 
void Booking::displayDetails()

{
    std::cout << "Booking ID: " << BookingID << std::endl;
    std::cout << "Rental Days: " << rentalDays << std::endl;
    std::cout << "Total Cost: " << totalCost << std::endl;
}

double Booking::calculatePrice(double unitPrice)
{
    return rentalDays * unitPrice;
}

double Booking::calculatePrice(double unitPrice, double discount)
{
    return rentalDays * unitPrice * (1 - discount / 100.0);
}
double calculateRentalCost(double days, double dailyPrice)

{
    return days * dailyPrice;
}
double (*operation)(double, double)=&calculateRentalCost;

bool Booking::operator==(const Booking& other) const
{
    return BookingID == other.BookingID;
}
int Booking::getBookingID() {
    return BookingID;
}