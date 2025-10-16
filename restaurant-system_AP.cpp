#include<iostream>
#include "MenuLinkedList.h"

using namespace std;

int main() {
    MenuLinkedList* List = new MenuLinkedList();

    List->LoadMenu();

    List->SaveMenu();
}
