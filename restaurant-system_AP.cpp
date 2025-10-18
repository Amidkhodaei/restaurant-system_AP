#include<iostream>
#include "MenuLinkedList.h"
#include "OrderLinkedList.h"
#include "Orders.h"

using namespace std;

int main() {
    system("cls");
    MenuLinkedList* List = new MenuLinkedList();

    List->LoadMenu();

    OrderLinkedList* OrderList = new OrderLinkedList();

    OrderList->LoadOrder();

    ofstream file("Order.txt", ios::trunc);
    if (file.is_open()) {
        file.close();
    }

    OrderList->ShowOrder(1);
    OrderList->ShowOrder(2);
    OrderList->ShowOrder(3);
    OrderList->ShowOrder(4);
    OrderList->ShowOrder(5);
    OrderList->ShowOrder(6);
    OrderList->ShowOrder(7);

    OrderList->SaveOrder(1);
    OrderList->SaveOrder(2);
    OrderList->SaveOrder(3);
    OrderList->SaveOrder(4);
    OrderList->SaveOrder(5);
    OrderList->SaveOrder(6);
    OrderList->SaveOrder(7);
    cout << OrderList->cnt << endl;
    List->SaveMenu();
}
