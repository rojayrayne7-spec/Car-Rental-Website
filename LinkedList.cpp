#include "LinkedList.h"


LinkedList::LinkedList() {
          first = 0;
}

bool LinkedList::IsEmpty(){
          return (first == 0);
}

void LinkedList::Insert(Link *newLink){
          newLink->next = first;
          first = newLink;
}

void LinkedList::Display() {
          Link *current = first;
          while (current != 0) {
                 current->Display();
                 current = current->next;
          }
}


// Exercise 3
Link *LinkedList::Find(int key){
	Link *current = first;
    if (current == nullptr) {
    return nullptr;
}
	while(current->data->getBookingID() != key){
		if(current->next == 0)
			return 0;
		else
			current = current->next;
	}
	return current;
}


// Exercise 5
Link *LinkedList::Delete(int key) {
        Link *current = first;
        Link *previous = first;
        if (current == nullptr) {
    return nullptr;
}
       while(current->data->getBookingID() != key){
                if (current->next == 0)
                    return 0;
                else {
                    previous = current;
                    current = current->next;
                }
        }
        if (current == first)
               first = first->next;
        else
               previous->next = current->next;
        return current;
}

// Execise 7
Link *LinkedList::Delete() {
    if (first == nullptr) {
    return nullptr;
}
                  Link *temp = first;
                  first = first->next;
                  return temp;
}
