#pragma once
#include "Link.h"

class LinkedList {
public:
	Link *first;
	LinkedList();
	bool IsEmpty();
	void Insert(Link *newLink);
	void Display();
	// Exercise 3
	Link *Find(int key);
    // Exercise 5
	Link *Delete(int key);
	// Exercise 7
	Link *Delete();
};

