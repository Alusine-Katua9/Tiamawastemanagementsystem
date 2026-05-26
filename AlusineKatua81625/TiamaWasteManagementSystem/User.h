#ifndef USER_H
#define USER_H

#include <iostream>
#include <string>
using namespace std;

class User
{
protected:
    int id;
    string fullName;
    string password;
    string location;
    string email;
    string contact;

public:
    User();

    void setUserData(int i, string n, string p,
                     string l, string e, string c);

    void displayUser();
};

#endif
