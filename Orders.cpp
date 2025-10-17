#include "Orders.h"


Order::Order(string fname, string lname, int stNO, int ID, MenuLinkedList* List)
    : firstname(fname), lastname(lname), student_number(stNO), id(ID), status(In_Progress)
    {
        items_in_order = new MenuLinkedList();

        cout << "\033[35mEnter the number(id) of items which you want and enter 0 to end your order.\033[0m\n";
        cout << "\033[36mMenu :\033[0m\n";
        int cnt = List->Show();
        int choice = -1, check = 0;
        while(true)
        {
            cin >> choice;
            if (choice == 0)
            {
                if (check == 0)
                {
                    cout << "\033[31mYou must select at least one option!\033[0m\n";
                }
                else break;
            }
            else if(choice < 0 || choice > cnt)
            {
                cout << "\033[31mYour number is INVALID!\033[0m\n";
                continue;
            }
            else
            {
                ItemNode* Order_Item = List->Search_In_List(choice);
                items_in_order->AddNode(Order_Item->item.GetName(), Order_Item->item.GetCategory());
                check++;
            }
        }
        cout << "\033[32m";
        cout << this->firstname << " " << this->lastname << " Your order has been registered.\n";
        cout << "\033[0m";
        system("pause");
        system("cls");
    }



string Order::GetName()
{
    return (this->firstname + this->lastname);
}

int Order::GetStudentNO()
{
    return this->student_number;
}