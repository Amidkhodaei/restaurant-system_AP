#include "OrderLinkedList.h"

int OrderLinkedList::cnt = 1;

OrderLinkedList::OrderLinkedList() : root(nullptr) {}

void OrderLinkedList::AddOrder(string fname, string lname, int stNO, MenuLinkedList* List)
{
    OrderNode* ordernode = new OrderNode(fname, lname, stNO, cnt, List);
    cnt++;

    if (root == nullptr)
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
    cout << current->order.GetName() << " " << current->order.GetStudentNO() << endl;
}