#ifndef ITEMNODE_H
#define ITEMNODE_H

#include "MenuItem.h"

using namespace std;

class ItemNode
{
public:
    MenuItem item;
    ItemNode* next;

    ItemNode(string name, int group);
};

#endif