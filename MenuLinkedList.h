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
    void ShowList();
    void SaveMenu();
    void LoadMenu();
};

#endif