#ifndef ORDERLINKEDLIST_H
#define ORDERLINKEDLIST_H

#include "OrderNode.h"
#include<algorithm>

using namespace std;

class OrderLinkedList {
public:
    OrderNode* root;
    static int cnt;

    OrderLinkedList();
    void AddOrder(string fname, string lname, int stNO, MenuLinkedList* List);
    void ShowOrder(int n);
    void SaveOrder(int n);
    void LoadOrder();
    void Order_Delivered(int n);
    void Order_Canceled(int n);
    void Order_Change(int n, MenuLinkedList* List);
    void Show_All(int n);
};

#endif