#include <iostream>
#include "Vehicle.h"
#include "Car.h"
#include "Van.h"
#include "Customer.h"
#include "Booking.h"
#include "Payment.h"
#include "BookingException.h"
#include "Node.h"
#include "Tree.h"
#include "Link.h"
#include "LinkedList.h"


int main() {

    std::cout << "Hello, World!" << std::endl;
   Vehicle myVehicle("Vauxhall", 100.0, true);
   myVehicle.displayDetails();
   Car myCar("Toyota", 80.0, true, 5);
   myCar.displayDetails();
   Vehicle* animalPtr = &myCar;
   animalPtr->displayDetails();
   Van myVan("Ford", 120.0, true, 1500.0);
   myVan.displayDetails();
   Tree vehicleTree;
vehicleTree.Insert(&myVehicle);
vehicleTree.Insert(&myCar);
vehicleTree.Insert(&myVan);
vehicleTree.DisplayInOrder(vehicleTree.root);

   Customer myCustomer(1, "John Smith", "john@example.com");
myCustomer.displayDetails();
Booking myBooking(1, 5, 400.0);
Booking secondBooking(1, 5, 400.0);
LinkedList bookingList;
Link firstLink(&myBooking);
Link secondLink(&secondBooking);
bookingList.Insert(&firstLink);
bookingList.Insert(&secondLink);
bookingList.Display();
std::cout << (myBooking == secondBooking) << std::endl;
myBooking.displayDetails();
Payment myPayment(1, 400.0, true);
myPayment.displayDetails();
std::cout << myBooking.calculatePrice(80.0) << std::endl;
std::cout << myBooking.calculatePrice(80.0, 10.0) << std::endl;
std::cout << myPayment.checkPayment(myBooking) << std::endl;
std::cout << Vehicle::getVehicleCount() << std::endl;
std::cout << operation(5, 80.0) << std::endl;
try
{
    Booking myBooking(2, 0, 400.0);
}
catch (const BookingException& e)
{
    std::cout << e.what() << std::endl;
}
   return 0;  

}
 