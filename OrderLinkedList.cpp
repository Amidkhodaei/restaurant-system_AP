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
        OrderNode* current = this->root;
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
    OrderNode* current = this->root;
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

void OrderLinkedList::Order_Delivered(int n)
{
    OrderNode* current = this->root;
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
    if (current->order.GetStatus() == 2)
    {
        cout << "\033[91mYour order was Canceled.\033[0m\n";
    }
    else if (current->order.GetStatus() == 1)
    {
        cout << "\033[91mYour order has been delivered.\033[0m\n";
    }
    else
    {
        current->order.Change_To_Delivered();
        cout << "\033[32m";
        cout << current->order.GetFirstName() << " " << current->order.GetLastName() << "'s Order Delivered!\n";
        cout << "\033[0m";
    }
}

void OrderLinkedList::Order_Canceled(int n)
{
    OrderNode* current = this->root;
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
    if (current->order.GetStatus() == 2)
    {
        cout << "\033[91mYour order was Canceled.\033[0m\n";
    }
    else if (current->order.GetStatus() == 1)
    {
        cout << "\033[91mYour order has been delivered.\033[0m\n";
    }
    else 
    {
        current->order.Change_To_Canceled();
        cout << "\033[31m";
        cout << current->order.GetFirstName() << " " << current->order.GetLastName() << "'s Order Canceled!\n";
        cout << "\033[0m";
    }
}

void OrderLinkedList::Order_Change(int n, MenuLinkedList* List)
{
    OrderNode* current = this->root;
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
    if (current->order.GetStatus() == 1 || current->order.GetStatus() == 2)
    {
        cout << "\033[31mYour order canceled or delivered you can't change it\033[0m\n";
        system("pause");
        system("cls");
        return;
    }
    int choice = -1;
    while (choice != 0)
    {
        cout << "\033[95mChoose one of this options :\033[0m\n";
        cout << "\033[94m1_ Delet item\033[0m\n";
        cout << "\033[94m2_ Add item\033[0m\n";
        cout << "\033[94m0_ Exit\033[0m\n";
        cin >> choice;
        system("cls");
        if (choice == 1) current->order.Delet_item_In_Order();
        if (choice == 2) current->order.Add_item_In_Order(List);
        if (choice == 0) return;
        system("pause");
        system("cls");
    }
}

void OrderLinkedList::Show_All(int n)
{
    if (n > 1) cout << string(50, '-') << endl;
    OrderNode* current = this->root;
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
    cout << "\033[92mFullname: \033[0m" << current->order.GetFirstName() << " " << current->order.GetLastName() << endl;
    cout << "\033[94mStudent Number: \033[0m" << current->order.GetStudentNO() << endl;
    cout << "\033[96mID: \033[0m" << current->order.id << endl;
    cout << "\033[95mOrder: \033[0m\n";
    current->order.items_in_order->MenuShow();
    if (current->order.GetStatus() == 0)    cout << "\033[93mStatus: \033[0m" << "In_Progress" << endl;
    if (current->order.GetStatus() == 1)    cout << "\033[93mStatus: \033[0m" << "Delivered" << endl;
    if (current->order.GetStatus() == 2)    cout << "\033[93mStatus: \033[0m" << "Canceled" << endl;
}