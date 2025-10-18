#ifndef ORDERNODE_H
#define ORDERNODE_H

#include "Orders.h"

using namespace std;

class OrderNode {
public:
    Order order;
    OrderNode* Left = nullptr;
    OrderNode* Right = nullptr;

    OrderNode(string FirstName, string LastName, int StudentNO, int ID, int state, MenuLinkedList* List);
    OrderNode(string FirstName, string LastName, int StudentNO, int ID, int state);
};

#endif