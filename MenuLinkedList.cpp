#include "MenuLinkedList.h"

MenuLinkedList::MenuLinkedList() : head(nullptr), tail(nullptr) {
}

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
        tail->next = newitem;
        this->tail = newitem;
    }
}

ItemNode* MenuLinkedList::Search_In_List(int number)
{
    ItemNode* current = this->head;
    int cnt = 1;
    while(cnt < number)
    {
        current = current->next;
        cnt++;
    }
    return current;
}

int MenuLinkedList::Show()
{
    ItemNode* current = this->head;
    int cnt = 1;
    while(current != nullptr)
    {
        cout << cnt << "_ " << current->item.GetName() << "\n";
        current = current->next;
        cnt++;
    }
    return cnt-1;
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
        ItemNode* current = this->head;
        while(current != nullptr)
        {
            file << current->item.GetName() << endl << current->item.GetCategory() << endl;
            current = current->next;
        }
    }
    file.close();
}

void MenuLinkedList::SaveItems_In_Order()
{
    ofstream file("Order.txt", ios::app);
    if(!file)
    {
        cout << "File not found!\n";
        return;
    }
    else
    {
        ItemNode* current = this->head;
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