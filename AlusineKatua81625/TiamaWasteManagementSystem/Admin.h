#ifndef ADMIN_H
#define ADMIN_H

#include "Dispatcher.h"

class Admin
{
private:
    string adminName;
    int adminID;
    string adminPassword;

public:
    Dispatcher dispatcher;

    Admin();

    bool login(string name, int id, string pass);
};

#endif
