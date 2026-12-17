#include "Node.h"

// Exercise 1
Node::Node(Vehicle* data) {
            this->data = data;
            leftChild = 0;
            rightChild = 0;
}

void Node::Display() {
            this->data->displayDetails();
}



