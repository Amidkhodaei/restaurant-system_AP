#include<iostream>
#include "MenuLinkedList.h"
#include "Orders.h"

using namespace std;

int main() {
    system("cls");
    MenuLinkedList* List = new MenuLinkedList();

    List->LoadMenu();

    Order* order = new Order("amid", "khodaie", 40323023, List);
    Order* order1 = new Order("atid", "khodaei", 40007963, List);

    order->items_in_order->Show();
    order1->items_in_order->Show();
    List->SaveMenu();
}
