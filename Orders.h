#ifndef ORDERS_H
#define ORDERS_H

#include<string>
#include "MenuLinkedList.h"

using namespace std;

enum Status {
    In_Progress,
    Delivered,
    Canceled
};

class Order {
private:
    string firstname;
    string lastname;
    int student_number;
    Status status;
public:
    int id;
    MenuLinkedList* items_in_order;

    Order(string fname, string lname, int stNO, int ID, int state, MenuLinkedList* List);
    Order(string fname, string lname, int stNO, int ID, int state);
    string GetFirstName();
    int GetStudentNO();
    string GetLastName();
    int GetStatus();
    void OrderLoad(string fname, string lname, int stNO, int ID, int state);
    void Change_To_Delivered();
    void Change_To_Canceled();
    void Add_item_In_Order(MenuLinkedList* List);
    void Delet_item_In_Order();
};

#endif