#include <iostream>
#include "Payment.h"

Payment::Payment(int id, double cost, bool completed)
{
    paymentID = id;
    amount = cost;
    isPaid = completed;


}
void Payment::displayDetails()


{

    std::cout << "Payment ID: " << paymentID << std::endl;
    std::cout << "Amount: " << amount << std::endl;
    std::cout << "Is Paid: " << isPaid << std::endl;

}
bool Payment::checkPayment(const Booking & booking)
{
    return amount == booking.totalCost;
}