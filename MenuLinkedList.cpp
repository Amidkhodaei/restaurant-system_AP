#include "MenuLinkedList.h"

MenuLinkedList::MenuLinkedList() : head(nullptr), tail(nullptr) {}

void MenuLinkedList::AddNode(string name, int group)
{
    ItemNode* newitem = new ItemNode(name, group);
    if (head == nullptr)
    {
        this->head = newitem;
        this->tail = newitem;
    }
    else
    {
        ItemNode* temp = this->tail;
        tail->next = newitem;
        this->tail = newitem;
    }
}

void MenuLinkedList::ShowList()
{
    ItemNode* current = head;
    while(current != nullptr)
    {
        cout << current->item.GetName() << " (" << current->item.GetCategory() << ")\n";
        current = current->next;
    }
}

void MenuLinkedList::SaveMenu()
{
    ofstream file("Menu.txt");
    if(!file)
    {
        cout << "File not found!\n";
        return;
    }
    else
    {
        ItemNode* current = head;
        while(current != nullptr)
        {
            file << current->item.GetName() << endl << current->item.GetCategory() << endl;
            current = current->next;
        }
    }
    file.close();
}

void MenuLinkedList::LoadMenu()
{
    ifstream file("Menu.txt");
    if(!file)
    {
        cout << "File not found!\n";
        return;
    }

    string name;
    int group;

    while (getline(file, name))
    {
        file >> group;
        file.ignore();
        AddNode(name, group);
    }

    file.close();
}