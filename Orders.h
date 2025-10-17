#ifndef ORDERS_H
#define ORDERS_H

#include<string>
#include "MenuLinkedList.h"

using namespace std;

enum Status {
    In_Progress,
    Delivered,
    Cancelled
};

class Order {
private:
    string firstname;
    string lastname;
    int student_number;
    Status status;
public:
    const int id;
    static int counter;
    MenuLinkedList* items_in_order;

    Order(string fname, string lname, int stNO, MenuLinkedList* List);
};

#endif