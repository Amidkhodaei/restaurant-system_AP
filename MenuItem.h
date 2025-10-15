#ifndef MENUITEM_H
#define MENUITEM_H

#include<string>
using namespace std;

enum Category{
    Foods,
    Drinks,
    Appetizers
};

class MenuItem
{
private:
    string name;
    Category category;
public:
    MenuItem(string name, int group);
    string GetName();
    int GetCategory();
};

#endif