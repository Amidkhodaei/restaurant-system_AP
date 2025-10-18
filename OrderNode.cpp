#include "OrderNode.h"

OrderNode::OrderNode(string FirstName, string LastName, int StudentNO, int ID, int state, MenuLinkedList* List) : order(FirstName, LastName, StudentNO, ID, state, List) {
    this->Left = nullptr;
    this->Right = nullptr;
}

OrderNode::OrderNode(string FirstName, string LastName, int StudentNO, int ID, int state)
    : order(FirstName, LastName, StudentNO, ID, state)
{
    this->Left = nullptr;
    this->Right = nullptr;
}