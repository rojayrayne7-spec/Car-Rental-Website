#pragma once
#include <iostream>
#include "Booking.h"



using namespace std;

// Exercise 1
class Link {   
public:
	 Booking* data;
	 Link *next;
     Link(Booking* data); 
     Booking* GetData();
     void Display(); 
};