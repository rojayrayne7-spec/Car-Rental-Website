#include "Tree.h"

// Exercise 2
Tree::Tree(){
	root = 0;
}

Node *Tree::find(double key) {
            Node * current = root;
			if (current == nullptr)
{
    return nullptr;
}
            while (current->data->getPrice() != key) {
                if (key < current->data->getPrice()) 
                    current = current->leftChild;
                else
                    current = current->rightChild;
                if (current == 0)
                    return 0;
            }
            return current;
}
       
void Tree::DisplayInOrder(Node *localRoot) {
            if (localRoot != 0) {
                DisplayInOrder(localRoot->leftChild);
				localRoot->Display();
                DisplayInOrder(localRoot->rightChild);
            }
}

// Exercise 3
void Tree::Insert(Vehicle* data){
	 Node *newNode =  new Node(data);
	 if (root ==0)
		 root = newNode;
	 else{
		 Node *current;
		 current = root;
		 Node *parent;
		 while(true){
			 parent = current;
			 if(data->getPrice() < current->data->getPrice()){
				 current = current->leftChild;
				 if (current == 0){
					 parent->leftChild = newNode;
					 return;
				 }
			 }
			 else{
				 current = current->rightChild;
				 if (current ==0){
					 parent->rightChild = newNode;
					 return;
				 }
			 }
		 }
	 }
 }



