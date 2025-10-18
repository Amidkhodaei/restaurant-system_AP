#include "OrderLinkedList.h"

int OrderLinkedList::cnt = 1;

OrderLinkedList::OrderLinkedList() : root(nullptr) {}

void OrderLinkedList::AddOrder(string fname, string lname, int stNO, MenuLinkedList* List)
{
    OrderNode* ordernode = new OrderNode(fname, lname, stNO, cnt, 0, List);
    cnt++;

    if (this->root == nullptr)
    {
        this->root = ordernode;
    }
    else
    {
        OrderNode* current = root;
        string s = "";
        int Find_Binary = cnt-1;
        while(Find_Binary > 1)
        {
            if (Find_Binary % 2 == 1) s += '1';
            else s += '0';
            Find_Binary/=2;
        }
        reverse(s.begin(), s.end());
        for (int i = 0 ; i < s.size() - 1 ; i++)
        {
            if (s[i] == '0') current = current->Left;
            else current = current->Right;
        }
        if (s[s.size() - 1] == '0') current->Left = ordernode;
        else current->Right = ordernode;
    }
}

void OrderLinkedList::ShowOrder(int n)
{
    OrderNode* current = root;
    string s = "";
    while(n > 1)
    {
        if (n % 2 == 1) s += '1';
        else s += '0';
        n/=2;
    }
    reverse(s.begin(), s.end());
    for (int i = 0 ; i < s.size() ; i++)
    {
        if (s[i] == '0') current = current->Left;
        else current = current->Right;
    }
    cout << current->order.id << " " << current->order.GetFirstName() << " " << current->order.GetStudentNO() << " " << current->order.GetStatus() << endl;
}

void OrderLinkedList::SaveOrder(int n)
{
    ofstream file("Order.txt", ios::app);
    if(!file)
    {
        cout << "File not found!\n";
        return;
    }
    else
    {
        OrderNode* current = root;
        string s = "";
        while(n > 1)
        {
            if (n % 2 == 1) s += '1';
            else s += '0';
            n/=2;
        }
        reverse(s.begin(), s.end());
        for (int i = 0 ; i < s.size() ; i++)
        {
            if (s[i] == '0') current = current->Left;
            else current = current->Right;
        }
        file << current->order.id << endl << current->order.GetFirstName() << endl << current->order.GetLastName() << endl << current->order.GetStudentNO() << endl << current->order.GetStatus() << endl;
        current->order.items_in_order->SaveItems_In_Order();
        file << "NextOrder" << endl;
    }
    file.close();
}

void OrderLinkedList::LoadOrder()
{
    ifstream file("Order.txt");
    if (!file.is_open()) {
        cout << "Orders file not found!\n";
        return;
    }

    string line;
    while (getline(file, line)) {
        if (line.empty()) continue;

        int id = stoi(line);
        string fname, lname;
        int stNO;
        int state;

        getline(file, fname);
        getline(file, lname);
        file >> stNO;
        file >> state;
        file.ignore();

        MenuLinkedList* itemsList = new MenuLinkedList();

        while (getline(file, line)) {
            if (line == "NextOrder") break;

            string itemName = line;
            string groupLine;
            getline(file, groupLine);
            int group = stoi(groupLine);

            itemsList->AddNode(itemName, group);
        }

        OrderNode* ordernode = new OrderNode(fname, lname, stNO, id, state);
        cnt++;
        delete ordernode->order.items_in_order;
        ordernode->order.items_in_order = itemsList;

        if (this->root == nullptr)
        {
            this->root = ordernode;
        }
        else
        {
            OrderNode* current = root;
            string s = "";
            int Find_Binary = cnt-1;
            while(Find_Binary > 1)
            {
                if (Find_Binary % 2 == 1) s += '1';
                else s += '0';
                Find_Binary/=2;
            }
            reverse(s.begin(), s.end());
            for (int i = 0 ; i < s.size() - 1 ; i++)
            {
                if (s[i] == '0') current = current->Left;
                else current = current->Right;
            }
            if (s[s.size() - 1] == '0') current->Left = ordernode;
            else current->Right = ordernode;
        }
    }
}