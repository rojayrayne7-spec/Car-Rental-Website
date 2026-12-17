#pragma once
#include "Node.h"


// Exercise 2
class Tree {
public:
     Node *root; 
	 Tree();
     Node *find(double key); 
     void DisplayInOrder(Node *localRoot);
	 // Exercise 3
	 void Insert(Vehicle* data);
};
