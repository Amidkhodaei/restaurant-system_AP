#ifndef MAKELINKEDLIST_H
#define MAKELINKEDLIST_H

#include<iostream>
#include "ItemNode.h"
#include<fstream>

using namespace std;

class MenuLinkedList {
public:
    ItemNode* head = nullptr;
    ItemNode* tail = nullptr;

    MenuLinkedList();
    void AddNode(string name, int group);
    void DeleteNode(int n);
    int Show();
    void MenuShow();
    ItemNode* Search_In_List(int number);
    void SaveMenu();
    void SaveItems_In_Order();
    void LoadMenu();
};

#endif