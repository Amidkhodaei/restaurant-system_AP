#include "OrderNode.h"

OrderNode::OrderNode(string FirstName, string LastName, int StudentNO, MenuLinkedList* List) : {
    Order order = new Order(FirstName, LastName, StudentNO, List);
    this->Left = nullptr;
    this->Right = nullptr;
}