#include "User.h"

User::User()
{
    id = 0;
}

void User::setUserData(int i, string n, string p,
                       string l, string e, string c)
{
    id = i;
    fullName = n;
    password = p;
    location = l;
    email = e;
    contact = c;
}

void User::displayUser()
{
    cout << "\nID: " << id;
    cout << "\nFull Name: " << fullName;
    cout << "\nLocation: " << location;
    cout << "\nEmail: " << email;
    cout << "\nContact: " << contact << endl;
}
