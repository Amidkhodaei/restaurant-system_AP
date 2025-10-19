#include<iostream>
#include "MenuLinkedList.h"
#include "OrderLinkedList.h"
#include "Orders.h"

using namespace std;

int main() {
    system("cls");
    MenuLinkedList* List = new MenuLinkedList();

    List->LoadMenu();

    OrderLinkedList* OrderList = new OrderLinkedList();

    OrderList->LoadOrder();

    int login = -1;
    while(login != 0)
    {
        cout << "\033[35mChoose one of this options :\033[0m\n";
        cout << "\033[94m1_ Add item in Menu\033[0m\n";
        cout << "\033[94m2_ work with Orders\033[0m\n";
        cout << "\033[94m0_ Exit\033[0m\n";
        cin >> login;
        system("cls");

        if (login == 1)
        {
            cout << "\033[35mEnter item name:\033[0m\n";
            string name; cin >> name;
            cout << "\033[35mChoose one of this options :\033[0m\n";
            cout << "\033[94m1_ Foods\033[0m\n";
            cout << "\033[94m2_ Drinks\033[0m\n";
            cout << "\033[94m3_ Appetizers\033[0m\n";
            int group; cin >> group;
            if (group < 1 || group > 3)
            {
                cout << "\033[31mYour number is INVALID!\033[0m\n";
                continue;
            }
            else
            {
                List->AddNode(name, group-1);
                cout << "\033[92mYpur item added to Menu.\033[0m\n";
            }
            List->SaveMenu();
            system("pause");
            system("cls");
        }

        if (login == 2)
        {
            int choice = 1;
            while (choice)
            {
                cout << "\033[35mChoose one of this options :\033[0m\n";
                cout << "\033[94m1_ Menu\033[0m\n";
                cout << "\033[94m2_ New Order\033[0m\n";
                cout << "\033[94m3_ Order Delivered\033[0m\n";
                cout << "\033[94m4_ Cancel Order\033[0m\n";
                cout << "\033[94m5_ Change Order\033[0m\n";
                cout << "\033[94m6_ Review\033[0m\n";
                cout << "\033[94m0_ Exit\033[0m\n";

                cin >> choice;
                system("cls");
                if (choice == 1)
                {
                    List->MenuShow();
                    system("pause");
                }

                if (choice == 2)
                {
                    string fname, lname;
                    int stno;

                    cout << "\033[92mEnter yout firstname :\033[0m\n";
                    cin >> fname;
                    cout << "\033[92mEnter yout lastname :\033[0m\n";
                    cin >> lname;
                    cout << "\033[92mEnter yout StudentNumber :\033[0m\n";
                    cin >> stno;
                    system("cls");
                    OrderList->AddOrder(fname, lname, stno, List);
                }

                if (choice == 3)
                {
                    int id;
                    cout << "\033[96mEnter yout Order_ID :\033[0m\n";
                    cin >> id;
                    if (id < 1 || id > OrderList->cnt - 1)
                    {
                        cout << "\033[96mYour ID is Invalid\033[0m\n";
                        system("pause");
                        system("cls");
                    }
                    else
                    {
                        OrderList->Order_Delivered(id);
                        system("pause");
                        system("cls");
                    }
                }

                if (choice == 4)
                {
                    int id;
                    cout << "\033[96mEnter yout Order_ID :\033[0m\n";
                    cin >> id;
                    if (id < 1 || id > OrderList->cnt - 1)
                    {
                        cout << "\033[96mYour ID is Invalid\033[0m\n";
                        system("pause");
                        system("cls");
                    }
                    else
                    {
                        OrderList->Order_Canceled(id);
                        system("pause");
                        system("cls");
                    }
                }

                if (choice == 5)
                {
                    int id;
                    cout << "\033[96mEnter yout Order_ID :\033[0m\n";
                    cin >> id;
                    system("cls");
                    if (id < 1 || id > OrderList->cnt - 1)
                    {
                        cout << "\033[96mYour ID is Invalid\033[0m\n";
                        system("pause");
                        system("cls");
                    }
                    else
                    {
                        OrderList->Order_Change(id, List);
                    }
                }

                if (choice == 6)
                {
                    for (int i = 1 ; i < OrderList->cnt ; i++)
                    {
                        OrderList->Show_All(i);
                    }
                    system("pause");
                }

                ofstream file("Order.txt", ios::trunc);
                if (file.is_open()) {
                       file.close();
                }

                int OrderNumber = OrderList->cnt;
                for (int i = 1 ; i < OrderNumber ; i++)
                    OrderList->SaveOrder(i);
                List->SaveMenu();

                system("cls");
            }
        }
    }
}
