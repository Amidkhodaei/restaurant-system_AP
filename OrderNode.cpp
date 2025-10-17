#include "OrderNode.h"

OrderNode::OrderNode(string FirstName, string LastName, int StudentNO, int ID, MenuLinkedList* List) : order(FirstName, LastName, StudentNO, ID, List) {
    this->Left = nullptr;
    this->Right = nullptr;
}