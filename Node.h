#pragma once
#include <iostream>
#include "Vehicle.h"
using namespace std;


// Exercise 1

class Node {
public:
       Node *leftChild;
       Node *rightChild;
       Vehicle* data;
       Node(Vehicle*data); 
       void Display();
};
