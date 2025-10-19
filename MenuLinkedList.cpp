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

void MenuLinkedList::DeleteNode(int n)
{
    if (this->head == this->tail) 
    {
        cout << "\033[31mYour number is INVALID!\033[0m\n";
        return;
    }
    if (n == 1) {
        ItemNode* temp = head;
        head = head->next;
        if (head == nullptr)
            tail = nullptr;
        delete temp;
        cout << "\033[92mYour order has been updated.\033[0m\n";
        return ;
    }

    ItemNode* current = head;
    int cnt = 1;
    while (cnt < n - 1) {
        current = current->next;
        cnt++;
    }

    ItemNode* temp = current->next;
    current->next = temp->next;

    if (temp == tail)
        tail = current;

    delete temp;
    cout << "\033[92mYour items updated!\033[0m\n";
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

void MenuLinkedList::MenuShow()
{
    ItemNode* current = this->head;
    int cnt = 1;
    while(current != nullptr)
    {
        cout << cnt << "_ " << current->item.GetName() << " (";
        if (current->item.GetCategory() == 0) cout << "Food)\n";
        if (current->item.GetCategory() == 1) cout << "Drink)\n";
        if (current->item.GetCategory() == 2) cout << "Appetizer)\n";
        current = current->next;
        cnt++;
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