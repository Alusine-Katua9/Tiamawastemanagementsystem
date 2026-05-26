#include "Admin.h"

Admin::Admin()
{
    adminName = "Alusine Katua";
    adminID = 81625;
    adminPassword = "katua1234";
}

bool Admin::login(string name, int id, string pass)
{
    if (name == adminName &&
        id == adminID &&
        pass == adminPassword)
    {
        return true;
    }

    return false;
}
