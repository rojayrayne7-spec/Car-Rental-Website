#include "Link.h"

// Exercise 1
Link::Link(Booking* data) {
            this->data = data;
}
      
Booking* Link::GetData() {
      return data;
}


void Link::Display() {
           this->data->displayDetails();
}