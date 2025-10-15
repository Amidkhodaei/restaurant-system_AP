#include "MenuItem.h"

MenuItem::MenuItem(string name, int group)
{
    this->name = name;
    category = static_cast<Category>(group);
}

string MenuItem::GetName()
{
    return name;
}

int MenuItem::GetCategory()
{
    return static_cast<int>(category);
}
