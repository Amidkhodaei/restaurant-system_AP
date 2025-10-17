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
    OrderList->AddOrder("Amid", "Khodaei", 40323023, List);
    OrderList->AddOrder("Atid", "Khodaei", 40007963, List);
    OrderList->AddOrder("mina", "Akbari", 40318973, List);
    OrderList->AddOrder("arsalan", "rabei", 40335789, List);
    OrderList->AddOrder("rousbeh", "sadegh zadeh", 40327343, List);

    OrderList->ShowOrder(1);
    OrderList->ShowOrder(2);
    OrderList->ShowOrder(3);
    OrderList->ShowOrder(4);
    OrderList->ShowOrder(5);

    List->SaveMenu();
}
